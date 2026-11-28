/*
 * XREFs of sub_1802657E4 @ 0x1802657E4
 * Callers:
 *     sub_180265680 @ 0x180265680 (sub_180265680.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180208020 @ 0x180208020 (sub_180208020.c)
 *     sub_180261118 @ 0x180261118 (sub_180261118.c)
 *     sub_180261684 @ 0x180261684 (sub_180261684.c)
 *     sub_180261904 @ 0x180261904 (sub_180261904.c)
 */

__int64 __fastcall sub_1802657E4(__int64 a1, unsigned __int8 *a2, const OLECHAR *a3, __int64 a4, int *a5)
{
  unsigned __int64 v7; // r9
  int v9; // ebx
  HLOCAL v10; // rdi
  __int64 v11; // rdx
  int v12; // eax
  int v13; // esi
  void *v14; // rax
  int v16; // [rsp+28h] [rbp-50h]
  int v17; // [rsp+30h] [rbp-48h]
  void *ppv; // [rsp+58h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-18h] BYREF

  v7 = -1LL;
  *a5 = -10;
  do
    ++v7;
  while ( *(_WORD *)&a2[2 * v7] );
  v9 = sub_180055704(a1, (__int64)a2, (int)a2, v7, 1LL, (__int64 *)&hMem);
  if ( v9 >= 0 )
  {
    v10 = hMem;
    v9 = sub_180208020((__int64 *)(a1 + 152), (__int64)hMem, &ppv);
    if ( v9 >= 0 )
    {
      v10 = 0LL;
      v12 = sub_180261904(a3, v11, a1 + 24, 1u, a4, v16, &hMem);
      v13 = (int)ppv;
      v9 = v12;
      if ( v12 < 0 )
        goto LABEL_11;
      v9 = sub_180261684((int)ppv, a4, a1 + 24, 0, (__int64)hMem, 0LL, v17, &ppv);
      if ( v9 >= 0 )
      {
        v9 = sub_180261118(a1 + 160, a2, (__int64)ppv);
        if ( v9 >= 0 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 8LL))(ppv);
          *a5 = v13;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      if ( v9 < 0 )
      {
LABEL_11:
        v14 = (void *)sub_180047A80(*(_QWORD *)(a1 + 152), v13);
        LocalFree(v14);
      }
    }
    LocalFree(v10);
  }
  return (unsigned int)v9;
}
