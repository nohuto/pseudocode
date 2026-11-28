/*
 * XREFs of sub_18004C0F0 @ 0x18004C0F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DA40 @ 0x18001DA40 (sub_18001DA40.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805A6550 @ 0x1805A6550 (sub_1805A6550.c)
 */

__int64 __fastcall sub_18004C0F0(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v6; // rdx
  __int64 v9; // r14
  _QWORD *v10; // rcx
  int v11; // eax
  unsigned int v12; // r15d
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // r14d
  __int64 v17; // rax
  int v18; // edx
  __int64 v19; // rcx
  _DWORD *v20; // rax
  int v21; // ebx
  __int64 v22; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  char v24; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 1;
  v6 = *(_QWORD *)(a1 + 96);
  if ( !*(_QWORD *)(a1 + 24) )
  {
    if ( !v6 && !*(_QWORD *)(a1 + 72) )
      goto LABEL_4;
    v21 = sub_1805A6550(L"DesktopData is linked, yet null m_linkedDesktopKey");
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v22 = 131LL;
LABEL_25:
    sub_1800D1940(retaddr, v22, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v21);
    return (unsigned int)v21;
  }
  if ( !v6 )
  {
    v21 = sub_1805A6550(L"DesktopData is linked, yet null m_linkedToDesktop");
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v22 = 135LL;
    goto LABEL_25;
  }
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v21 = sub_1805A6550(L"DesktopData is linked, yet null m_linkedWorkspaceMapping");
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v22 = 139LL;
    goto LABEL_25;
  }
  if ( v6 != a1 )
  {
    v14 = *(_QWORD *)(a1 + 16);
    v24 = 0;
    v15 = sub_18001DA40(v14, v6, &v24);
    v16 = v15;
    if ( v15 < 0 )
    {
      sub_1800D1940(retaddr, 147LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v15);
      return v16;
    }
    if ( !v24 )
    {
      v21 = sub_1805A6550(L"DesktopData has m_linkedToDesktop, but no base desktop with that value exists");
      if ( v21 >= 0 )
        return (unsigned int)v21;
      v22 = 150LL;
      goto LABEL_25;
    }
    v17 = *(_QWORD *)(a1 + 96);
    v18 = v17 ? *(_DWORD *)(v17 + 48) : 0;
    if ( *(int *)(a1 + 48) > 0 )
    {
      v19 = 0LL;
      v20 = *(_DWORD **)(a1 + 72);
      while ( *v20 < v18 || *v20 == -1 )
      {
        ++v19;
        ++v20;
        if ( v19 >= *(int *)(a1 + 48) )
          goto LABEL_4;
      }
      v21 = sub_1805A6550(L"DesktopData has a workspace link to a base desktop's workspace that's out of range");
      if ( v21 >= 0 )
        return (unsigned int)v21;
      v22 = 165LL;
      goto LABEL_25;
    }
  }
LABEL_4:
  if ( *(_QWORD *)(a1 + 48) > 0x10uLL )
  {
    v21 = sub_1805A6550(L"DesktopData has too many entries in m_workspaces");
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v22 = 172LL;
    goto LABEL_25;
  }
  v9 = 0LL;
  if ( !*(_QWORD *)(a1 + 48) )
    return 0LL;
  while ( 1 )
  {
    v10 = *(_QWORD **)(*(_QWORD *)(a1 + 40) + 8 * v9);
    v10[2] = *(_QWORD *)(a1 + 16);
    v11 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(*v10 + 16LL))(v10, a2, a3, a4);
    v12 = v11;
    if ( v11 < 0 )
      break;
    if ( *a4 )
    {
      if ( (unsigned __int64)++v9 < *(_QWORD *)(a1 + 48) )
        continue;
    }
    return 0LL;
  }
  sub_1800D1940(retaddr, 182LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v11);
  return v12;
}
