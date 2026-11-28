/*
 * XREFs of sub_1804CE588 @ 0x1804CE588
 * Callers:
 *     sub_1804CCD20 @ 0x1804CCD20 (sub_1804CCD20.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803B1BE8 @ 0x1803B1BE8 (sub_1803B1BE8.c)
 *     sub_1803B4020 @ 0x1803B4020 (sub_1803B4020.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804CE588(__int64 a1)
{
  _QWORD *v2; // rsi
  int v3; // edi
  _WORD *v4; // rcx
  __int64 v5; // rax
  _WORD *v6; // rdx
  __int64 i; // r8
  __int16 v8; // r10
  __int64 v9; // rbx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_QWORD *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) )
  {
    return 0;
  }
  else
  {
    v11 = 0LL;
    sub_180020794(&v11);
    v3 = sub_1803B4020(*(LPCWCH *)(a1 + 40), &v11);
    if ( v3 >= 0 )
    {
      v3 = sub_1803B1BE8(&v11, (__int64)L"Type", v2);
      if ( v3 >= 0 )
      {
        PropVariantClear((PROPVARIANT *)(a1 + 56));
        (*(void (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v11 + 24LL))(v11, L"SmallIcon", a1 + 56);
        PropVariantClear((PROPVARIANT *)(a1 + 80));
        (*(void (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v11 + 24LL))(v11, L"LargeIcon", a1 + 80);
      }
      else
      {
        *v2 = 0LL;
        if ( is_mul_ok(9uLL, 2uLL) )
        {
          v4 = CoTaskMemAlloc(0x12uLL);
          *v2 = v4;
          if ( v4 )
          {
            v3 = 0;
            v5 = 9LL;
            v6 = v4;
            for ( i = 0LL; --v5; ++i )
            {
              v8 = *(_WORD *)((char *)v6 + (char *)L"Computer" - (char *)v4);
              if ( !v8 )
                break;
              *v6++ = v8;
            }
            *v6 = 0;
            v9 = 9 - i;
            if ( (unsigned __int64)(9 - i) > 1 && (unsigned __int64)(2 * v9) > 2 )
              memset(&v4[i + 1], 0, 2 * v9 - 2);
          }
          else
          {
            v3 = -2147024882;
          }
        }
        else
        {
          v3 = -2147024362;
        }
      }
    }
    sub_180020794(&v11);
  }
  return (unsigned int)v3;
}
