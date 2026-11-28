/*
 * XREFs of sub_1800B4DAC @ 0x1800B4DAC
 * Callers:
 *     sub_1800B4CE8 @ 0x1800B4CE8 (sub_1800B4CE8.c)
 *     sub_1805030EC @ 0x1805030EC (sub_1805030EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B4DAC(__int64 *a1, _DWORD *a2)
{
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  v3 = *a1;
  memset(&pvar, 0, sizeof(pvar));
  v4 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, PROPVARIANT *))(v3 + 40))(
         a1,
         L"System.Photo.Orientation",
         &pvar);
  v5 = v4;
  if ( v4 == -2003292352 || pvar.vt != 18 )
  {
    *a2 = 0;
    v5 = 0;
  }
  else if ( v4 >= 0 )
  {
    switch ( pvar.uiVal )
    {
      case 2u:
        *a2 = 8;
        break;
      case 3u:
        *a2 = 2;
        break;
      case 4u:
        *a2 = 16;
        break;
      case 5u:
        *a2 = 17;
        break;
      case 6u:
        *a2 = 1;
        break;
      case 7u:
        *a2 = 19;
        break;
      case 8u:
        *a2 = 3;
        break;
      default:
        *a2 = 0;
        break;
    }
  }
  PropVariantClear(&pvar);
  return v5;
}
