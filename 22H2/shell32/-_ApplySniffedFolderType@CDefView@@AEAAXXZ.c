/*
 * XREFs of ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x18004D6D8
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x18003D180 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18004D48C (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18004EB28 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_ApplySniffedFolderType(__m128i *this)
{
  bool v1; // zf
  __m128i v3; // xmm0
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __m128i v8; // xmm1
  int v9; // eax
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // [rsp+30h] [rbp-9h] BYREF
  GUID pguid; // [rsp+38h] [rbp-1h] BYREF
  __m128i v15; // [rsp+48h] [rbp+Fh] BYREF
  __m128i v16; // [rsp+58h] [rbp+1Fh]
  PROPVARIANT propvar; // [rsp+68h] [rbp+2Fh] BYREF

  v1 = this[27].m128i_i8[0] == 0;
  v3 = this[26];
  this[27].m128i_i32[1] = 1;
  v16 = v3;
  if ( v1 )
  {
    v4 = this[77].m128i_i64[0];
    if ( v4 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)v4 + 72LL))(
             v4,
             0LL,
             &PKEY_FolderType,
             &propvar,
             &v13) >= 0 )
      {
        if ( v13 && PropVariantToGUID(&propvar, &pguid) >= 0 )
        {
          v5 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
          if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
            v5 = *(_QWORD *)pguid.Data4 - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
          if ( v5 )
          {
            v6 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&FOLDERTYPEID_Invalid.Data1;
            if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 )
              v6 = *(_QWORD *)pguid.Data4 - *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
            if ( v6 )
            {
              this[27].m128i_i8[0] = 1;
              v7 = this[52].m128i_i64[1];
              if ( v7 )
              {
                (*(void (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)v7 + 24LL))(v7, 95LL, &pguid);
                v7 = this[52].m128i_i64[1];
              }
              v8 = this[26];
              v15 = v8;
              if ( v7 )
              {
                v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __m128i *))(*(_QWORD *)v7 + 24LL))(
                       v7,
                       94LL,
                       0LL,
                       &v15);
                v8 = v15;
              }
              else
              {
                v9 = -2147467263;
              }
              if ( v9 >= 0 )
              {
                v10 = this[26].m128i_i64[0] - v8.m128i_i64[0];
                if ( !v10 )
                  v10 = this[26].m128i_i64[1] - _mm_srli_si128(v8, 8).m128i_u64[0];
                if ( v10 )
                {
                  v11 = this[81].m128i_i64[1];
                  this[26] = v8;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 296LL))(v11);
                }
              }
            }
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  v12 = this[26].m128i_i64[0] - v16.m128i_i64[0];
  if ( !v12 )
    v12 = this[26].m128i_i64[1] - v16.m128i_i64[1];
  if ( v12 || !this[27].m128i_i32[3] )
    CDefView::_FireFolderTypeKnownEvent((CDefView *)this);
}
