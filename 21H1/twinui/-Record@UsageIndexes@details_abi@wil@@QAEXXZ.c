/*
 * XREFs of ?Record@UsageIndexes@details_abi@wil@@QAEXXZ @ 0x100CF87D
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x100CF7E2 (-RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x101A68FC (-ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 * Callees:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z @ 0x100CF662 (-RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall wil::details_abi::UsageIndexes::Record(wil::details_abi::UsageIndexes *this)
{
  const struct __WIL__WNF_STATE_NAME *v2; // [esp+0h] [ebp-38h]
  uintptr_t StackCookie; // [esp+4h] [ebp-34h] BYREF
  int v4; // [esp+Ch] [ebp-2Ch]
  int v5; // [esp+10h] [ebp-28h]
  int v6; // [esp+14h] [ebp-24h]
  int v7; // [esp+18h] [ebp-20h]
  int v8; // [esp+1Ch] [ebp-1Ch]
  int v9; // [esp+20h] [ebp-18h]
  int v10; // [esp+24h] [ebp-14h]
  int v11; // [esp+28h] [ebp-10h]
  int v12; // [esp+2Ch] [ebp-Ch]
  int v13; // [esp+30h] [ebp-8h]

  if ( *((_BYTE *)this + 32) )
  {
    v4 = -1547950987;
    v5 = 1099564858;
    v6 = -1547948939;
    v7 = 1099564858;
    wil::details_abi::RecordWnfUsageIndex(
      3,
      (unsigned int)&StackCookie,
      this,
      v2,
      0xA3BC1C75,
      (const struct wil::details_abi::RawUsageIndex *)0x418A073A);
  }
  if ( *((_BYTE *)this + 68) )
  {
    v4 = -1547944843;
    v5 = 1099564858;
    v6 = -1547942795;
    v7 = 1099564858;
    wil::details_abi::RecordWnfUsageIndex(
      3,
      (unsigned int)&StackCookie,
      (wil::details_abi::UsageIndexes *)((char *)this + 36),
      v2,
      0xA3BC3475,
      (const struct wil::details_abi::RawUsageIndex *)0x418A073A);
  }
  if ( *((_BYTE *)this + 104) )
  {
    v4 = -1547938699;
    v5 = 1099564858;
    v6 = -1547936651;
    v7 = 1099564858;
    v8 = -1547934603;
    v9 = 1099564858;
    v10 = -1547932555;
    v11 = 1099564858;
    v12 = -1547930507;
    v13 = 1099564858;
    wil::details_abi::RecordWnfUsageIndex(
      6,
      (unsigned int)&StackCookie,
      (wil::details_abi::UsageIndexes *)((char *)this + 72),
      v2,
      0xA3BC4C75,
      (const struct wil::details_abi::RawUsageIndex *)0x418A073A);
  }
}
