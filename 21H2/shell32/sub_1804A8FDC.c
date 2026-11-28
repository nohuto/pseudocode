/*
 * XREFs of sub_1804A8FDC @ 0x1804A8FDC
 * Callers:
 *     sub_1804A8BC4 @ 0x1804A8BC4 (sub_1804A8BC4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A8950 @ 0x1804A8950 (sub_1804A8950.c)
 */

__int64 __fastcall sub_1804A8FDC(__int64 a1, IShellFolder *a2, __int64 a3, __int64 a4, unsigned int a5, __int64 *a6)
{
  int v10; // esi
  unsigned int v11; // edi
  int i; // ebx
  ITEMIDLIST *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-68h] BYREF
  int v16; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-58h] BYREF

  v10 = 0;
  v11 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 24LL))(a3, &v16); (int)v11 < v16; ++v11 )
  {
    if ( v10 >= 100 || i < 0 )
      break;
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a3 + 32LL))(a3, v11, v17);
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *))(*(_QWORD *)a4 + 32LL))(a4, v17, &v15);
      if ( i >= 0 )
      {
        v13 = (ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
        if ( !(unsigned int)sub_1804A8950(a1, a2, v13, a5, a6) )
          ++v10;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
  }
  return (unsigned int)i;
}
