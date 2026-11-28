/*
 * XREFs of sub_180318B48 @ 0x180318B48
 * Callers:
 *     sub_180317260 @ 0x180317260 (sub_180317260.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803187AC @ 0x1803187AC (sub_1803187AC.c)
 */

__int64 __fastcall sub_180318B48(__int64 a1, __int64 a2, __int64 a3)
{
  int i; // ebx
  unsigned int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-18h] BYREF

  i = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_18061F018, &v10);
  if ( i >= 0 )
  {
    i = STORAGE_SHCreateShellItemArrayFromDataObject(a2, &stru_18061F048, &v9);
    if ( i >= 0 )
    {
      v6 = 0;
      for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 56LL))(v9, &v11); i >= 0; ++v6 )
      {
        if ( v6 >= v11 )
          break;
        i = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, v6, &v8);
        if ( i >= 0 )
        {
          if ( sub_1803187AC(v8) )
            i = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 40LL))(v10, v8);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      if ( i >= 0 )
      {
        i = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v10)(v10, &stru_18061F048, &v8);
        if ( i >= 0 )
        {
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64))(*(_QWORD *)v8 + 24LL))(
                v8,
                0LL,
                &unk_180677410,
                &stru_180620D60,
                a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)i;
}
