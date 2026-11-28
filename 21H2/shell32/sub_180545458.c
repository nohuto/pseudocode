/*
 * XREFs of sub_180545458 @ 0x180545458
 * Callers:
 *     sub_180545034 @ 0x180545034 (sub_180545034.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E46F0 @ 0x1801E46F0 (sub_1801E46F0.c)
 */

__int64 __fastcall sub_180545458(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  PCWSTR v6; // rax
  const WCHAR *v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rsi
  const WCHAR *v10; // rax
  int v12; // [rsp+20h] [rbp-39h] BYREF
  int v13; // [rsp+24h] [rbp-35h] BYREF
  int v14; // [rsp+28h] [rbp-31h] BYREF
  int v15; // [rsp+2Ch] [rbp-2Dh] BYREF
  PROPVARIANT propvar2; // [rsp+30h] [rbp-29h] BYREF
  PROPVARIANT propvar1; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp+7h] BYREF
  int v19; // [rsp+70h] [rbp+17h]
  _QWORD v20[2]; // [rsp+78h] [rbp+1Fh] BYREF
  int v21; // [rsp+88h] [rbp+2Fh]

  v4 = 0;
  if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), int *))(*a1)[8])(a1, &v13) >= 0
    && ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), int *))(*a2)[8])(a2, &v12) >= 0
    && v13 == v12
    && (int)sub_1801E46F0(a1, (__int64)v18, &v15, (__int64)&propvar1) >= 0 )
  {
    if ( (int)sub_1801E46F0(a2, (__int64)v20, &v14, (__int64)&propvar2) >= 0 )
    {
      if ( v19 == v21 )
      {
        v5 = v18[0] - v20[0];
        if ( v18[0] == v20[0] )
          v5 = v18[1] - v20[1];
        if ( !v5 && v15 == v14 && propvar1.vt == propvar2.vt )
        {
          if ( propvar1.vt == 8 || propvar1.vt == 31 )
          {
            v6 = PropVariantToStringWithDefault(&propvar1, 0LL);
            v7 = v6;
            if ( v6 )
            {
              v8 = -1LL;
              v9 = -1LL;
              do
                ++v9;
              while ( v6[v9] );
              v10 = PropVariantToStringWithDefault(&propvar2, 0LL);
              if ( v10 )
              {
                do
                  ++v8;
                while ( v10[v8] );
                if ( (int)v8 >= (int)v9 )
                  LODWORD(v8) = v9;
                if ( !StrCmpNIW_0(v10, v7, v8) )
                  v4 = 1;
              }
            }
          }
          else if ( !PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 1) )
          {
            v4 = 1;
          }
        }
      }
      PropVariantClear(&propvar2);
    }
    PropVariantClear(&propvar1);
  }
  return v4;
}
