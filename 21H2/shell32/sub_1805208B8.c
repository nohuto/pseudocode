/*
 * XREFs of sub_1805208B8 @ 0x1805208B8
 * Callers:
 *     sub_18051BD30 @ 0x18051BD30 (sub_18051BD30.c)
 *     sub_1805213E8 @ 0x1805213E8 (sub_1805213E8.c)
 * Callees:
 *     sub_180027EF0 @ 0x180027EF0 (sub_180027EF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E6A4 @ 0x18020E6A4 (sub_18020E6A4.c)
 */

__int64 __fastcall sub_1805208B8(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  unsigned int v6; // edi
  __int64 v7; // rcx
  HRESULT v8; // eax
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, void *, const IID *, __int64 *))(*a1)[3])(
         a1,
         0LL,
         &unk_18061F088,
         &stru_18061D480,
         &v13);
  if ( v5 >= 0 )
  {
    v5 = SHCoCreateInstance_0(0LL, &stru_180624AD0, 0LL, &stru_18061F018, &ppv);
    if ( v5 >= 0 )
    {
      v6 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 104LL))(v13, &v14);
      if ( v5 >= 0 )
      {
        do
        {
          if ( v6 >= v14 )
            break;
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 112LL))(v13, v6, &v11);
          if ( v5 >= 0 )
          {
            if ( sub_18020E6A4() )
            {
              v5 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v11 + 112LL))(
                     v11,
                     &riid,
                     &v10);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v10);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          ++v6;
        }
        while ( v5 >= 0 );
        if ( v5 >= 0 )
          v5 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_18061F048, a3);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v7 = v13;
    goto LABEL_17;
  }
  if ( (int)sub_180027EF0(a1, &v10) >= 0 )
  {
    v8 = STORAGE_SHCreateShellItemArrayFromShellItem(v10, &stru_18061F048, a3);
    v7 = v10;
    v5 = v8;
LABEL_17:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
