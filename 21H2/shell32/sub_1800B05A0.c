/*
 * XREFs of sub_1800B05A0 @ 0x1800B05A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B0104 @ 0x1800B0104 (sub_1800B0104.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805A6550 @ 0x1805A6550 (sub_1805A6550.c)
 */

__int64 __fastcall sub_1800B05A0(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v9; // rbp
  _QWORD *v10; // rcx
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // r13
  __int64 v18; // r15
  _QWORD *v19; // r14
  unsigned __int64 v20; // r12
  int v21; // eax
  int v22; // eax
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  __int64 v30; // [rsp+40h] [rbp-68h]
  __int64 v31; // [rsp+48h] [rbp-60h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  *a4 = 1;
  v5 = *(_QWORD *)(a1 + 72);
  if ( !v5 )
  {
LABEL_21:
    v12 = 0;
    goto LABEL_22;
  }
  if ( v5 > 0x100 )
  {
    v24 = sub_1805A6550(L"DesktopDictionary has too many entries in m_desktops");
    v12 = v24;
    if ( v24 < 0 )
    {
      v25 = (unsigned int)v24;
      v26 = 53LL;
      goto LABEL_36;
    }
  }
  else
  {
    v9 = 0LL;
    *(_BYTE *)(a1 + 33) = 0;
    if ( *(_QWORD *)(a1 + 72) )
    {
      do
      {
        v10 = *(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v9);
        v10[2] = a1;
        v11 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(*v10 + 16LL))(v10, a2, a3, a4);
        v12 = v11;
        if ( v11 < 0 )
        {
          v25 = (unsigned int)v11;
          v26 = 66LL;
          goto LABEL_36;
        }
        if ( !*a4 )
          goto LABEL_21;
        ++v9;
      }
      while ( v9 < *(_QWORD *)(a1 + 72) );
      v13 = sub_1800B0104(a1, 0LL, 0LL);
      v12 = v13;
      if ( v13 < 0 )
      {
        v25 = (unsigned int)v13;
        v26 = 76LL;
        goto LABEL_36;
      }
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)(a1 + 16) + 16LL))(
              a1 + 16,
              a2,
              a3,
              a4);
      v12 = v14;
      if ( v14 < 0 )
      {
        v25 = (unsigned int)v14;
        v26 = 77LL;
        goto LABEL_36;
      }
      if ( *a4 )
      {
        v15 = *(_QWORD *)(a1 + 40);
        v16 = 0LL;
        *(_BYTE *)(a1 + 33) = 1;
        v30 = v15;
        if ( *(_QWORD *)(a1 + 72) )
        {
          while ( 1 )
          {
            v17 = 0LL;
            v18 = 0LL;
            v19 = *(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v16);
            if ( v19[8] )
              break;
            v20 = 0LL;
            if ( !v19[6] )
              goto LABEL_15;
            while ( 1 )
            {
              v31 = 0LL;
              v21 = sub_1800B0548(v19, v20, &v31);
              v12 = v21;
              if ( v21 < 0 )
                break;
              ++v20;
              v18 += *(_QWORD *)(v31 + 88);
              if ( v20 >= v19[6] )
                goto LABEL_15;
            }
            sub_1800D1940(
              retaddr,
              324LL,
              "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (unsigned int)v21);
LABEL_16:
            if ( v12 < 0 )
            {
              v26 = 88LL;
              goto LABEL_35;
            }
            if ( v17 != v30 )
            {
              v27 = sub_1805A6550(L"DesktopDictionary has a desktop with the wrong number of icons");
              v12 = v27;
              if ( v27 >= 0 )
                goto LABEL_22;
              v25 = (unsigned int)v27;
              v26 = 91LL;
              goto LABEL_36;
            }
            v22 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(*v19 + 16LL))(v19, a2, a3, a4);
            v12 = v22;
            if ( v22 < 0 )
            {
              v25 = (unsigned int)v22;
              v26 = 93LL;
              goto LABEL_36;
            }
            if ( *a4 )
            {
              if ( (unsigned __int64)++v16 < *(_QWORD *)(a1 + 72) )
                continue;
            }
            goto LABEL_21;
          }
          v18 = v19[10];
LABEL_15:
          v17 = v18;
          v12 = 0;
          goto LABEL_16;
        }
      }
      goto LABEL_21;
    }
    v12 = -2147024809;
    sub_1800D1940(retaddr, 82LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
    sub_1800D1940(retaddr, 23LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
    sub_1800D1940(retaddr, 243LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", 2147942487LL);
    v26 = 62LL;
LABEL_35:
    v25 = (unsigned int)v12;
LABEL_36:
    sub_1800D1940(retaddr, v26, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v25);
  }
LABEL_22:
  *(_BYTE *)(a1 + 33) = 0;
  return (unsigned int)v12;
}
