/*
 * XREFs of sub_180049E90 @ 0x180049E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805A6550 @ 0x1805A6550 (sub_1805A6550.c)
 */

__int64 __fastcall sub_180049E90(_QWORD *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdi
  _QWORD *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebp
  int v15; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1[11] > 0x1000uLL )
  {
    v15 = sub_1805A6550(L"WorkspaceData has too many entries in m_icons");
    if ( v15 < 0 )
      sub_1800D1940(retaddr, 44LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v15);
    return (unsigned int)v15;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD *))(a1[3] + 16LL))(a1 + 3);
    v9 = v8;
    if ( v8 < 0 )
    {
      sub_1800D1940(retaddr, 47LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v8);
      return v9;
    }
    else if ( *a4 && (v10 = 0LL, a1[11]) )
    {
      while ( 1 )
      {
        v11 = *(_QWORD **)(a1[10] + 8 * v10);
        v11[6] = a1[2];
        v12 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(*v11 + 16LL))(v11, a2, a3, a4);
        v13 = v12;
        if ( v12 < 0 )
          break;
        if ( *a4 )
        {
          if ( (unsigned __int64)++v10 < a1[11] )
            continue;
        }
        return 0LL;
      }
      sub_1800D1940(retaddr, 57LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v12);
      return v13;
    }
    else
    {
      return 0LL;
    }
  }
}
