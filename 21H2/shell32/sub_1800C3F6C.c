/*
 * XREFs of sub_1800C3F6C @ 0x1800C3F6C
 * Callers:
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_18007AB6C @ 0x18007AB6C (sub_18007AB6C.c)
 *     sub_1800C3C94 @ 0x1800C3C94 (sub_1800C3C94.c)
 *     sub_1800C3D74 @ 0x1800C3D74 (sub_1800C3D74.c)
 *     sub_1801330E4 @ 0x1801330E4 (sub_1801330E4.c)
 *     sub_1801332E4 @ 0x1801332E4 (sub_1801332E4.c)
 *     sub_1801334B4 @ 0x1801334B4 (sub_1801334B4.c)
 *     sub_1801336A8 @ 0x1801336A8 (sub_1801336A8.c)
 *     sub_18013389C @ 0x18013389C (sub_18013389C.c)
 *     sub_180133A98 @ 0x180133A98 (sub_180133A98.c)
 *     sub_180133C94 @ 0x180133C94 (sub_180133C94.c)
 *     sub_180134FDC @ 0x180134FDC (sub_180134FDC.c)
 *     sub_18044E3A8 @ 0x18044E3A8 (sub_18044E3A8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800506F4 @ 0x1800506F4 (sub_1800506F4.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800C3F6C(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, void *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // edi
  void *v12; // rbx
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  void *v16; // rax
  unsigned int v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*(_BYTE *)(a1 + 800) )
    return 2147942421LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 912) + 752LL))(
         *(_QWORD *)(a1 + 912),
         &v18);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v18 )
    {
      v19 = 0LL;
      v8 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 912);
      v9 = **v8;
      sub_18001757C(&v19);
      v10 = v9(v8, &unk_180621178, &v19);
      v11 = v10;
      if ( v10 < 0 )
      {
        sub_1800D1940(retaddr, 920LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v10);
LABEL_12:
        sub_18001757C(&v19);
        return v11;
      }
      sub_1800506F4(&lpMem, (int)v18);
      v12 = lpMem;
      if ( lpMem )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID))(*(_QWORD *)v19 + 1160LL))(v19, v18, lpMem);
        v11 = v15;
        if ( v15 >= 0 )
        {
          *a2 = (int)v18;
          v16 = v12;
          v12 = 0LL;
          *a3 = v16;
          v11 = 0;
LABEL_10:
          if ( v12 )
            sub_180069DF0(v12);
          goto LABEL_12;
        }
        v13 = (unsigned int)v15;
        v14 = 925LL;
      }
      else
      {
        v11 = -2147024882;
        v13 = 2147942414LL;
        v14 = 923LL;
      }
      sub_1800D1940(retaddr, v14, "shell\\shell32\\listviewhost.cpp", v13);
      goto LABEL_10;
    }
    return 2147942421LL;
  }
  sub_1800D1940(retaddr, 916LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v6);
  return v7;
}
