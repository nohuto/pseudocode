/*
 * XREFs of ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x180094F2C
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800948C8 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180094260 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1800955A8 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::SkipValues(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v4; // rcx
  unsigned __int8 *v5; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned int v9; // edi
  unsigned __int8 *v11; // [rsp+20h] [rbp-58h] BYREF
  __int16 v12; // [rsp+28h] [rbp-50h] BYREF
  char v13; // [rsp+2Ah] [rbp-4Eh]
  int v14; // [rsp+2Ch] [rbp-4Ch]
  __int16 v15; // [rsp+30h] [rbp-48h]
  __int128 v16; // [rsp+38h] [rbp-40h]

  v11 = a3;
  v4 = *((_QWORD *)this + 2);
  v5 = a3;
  if ( v4 )
  {
    v7 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / v4;
    v8 = *((unsigned int *)a2 + 1);
    if ( v8 > v7 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v7);
      LODWORD(v8) = *((_DWORD *)a2 + 1);
      v4 = *((_QWORD *)this + 2);
    }
    v5 += v4 * (unsigned int)v8;
  }
  else
  {
    v9 = 0;
    v12 = *((_WORD *)this + 3);
    v13 = *((_BYTE *)this + 8);
    v14 = 0;
    v15 = 0;
    v16 = 0LL;
    if ( *((_DWORD *)a2 + 1) )
    {
      do
      {
        if ( !wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v12,
                &v11,
                *((unsigned __int8 **)this + 4)) )
          break;
        ++v9;
      }
      while ( v9 < *((_DWORD *)a2 + 1) );
      v5 = v11;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v9);
  }
  return v5;
}
