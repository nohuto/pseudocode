/*
 * XREFs of ?SetBuffer@RawUsageIndex@details_abi@wil@@QAEXPAXII@Z @ 0x100D0970
 * Callers:
 *     ??R?$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N$$QAPAX$$QAI011@Z @ 0x100CFAB0 (--R-$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QAE_NW4wil_details_ServiceReportingKind@@II@Z @ 0x100CFE60 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QAE_NW4wil_.c)
 *     ?ReadWnfUsageBuffer@details_abi@wil@@YG_NPBU__WIL__WNF_STATE_NAME@@PAEIAAVRawUsageIndex@12@PAK@Z @ 0x100D0916 (-ReadWnfUsageBuffer@details_abi@wil@@YG_NPBU__WIL__WNF_STATE_NAME@@PAEIAAVRawUsageIndex@12@PAK@Z.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z @ 0x101A6D0B (-RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

void __userpurge wil::details_abi::RawUsageIndex::SetBuffer(
        wil::details_abi::RawUsageIndex *this@<ecx>,
        unsigned __int16 a2@<bx>,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5)
{
  void *v6; // eax
  char v7; // al
  HANDLE ProcessHeap; // eax
  void *v9; // [esp-4h] [ebp-10h]
  void *v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+4h] [ebp-8h]
  const char *v12; // [esp+8h] [ebp-4h]

  if ( a5 < 0xA )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Staging.h",
      v10,
      v11,
      v12);
    goto LABEL_14;
  }
  v6 = (void *)*((_DWORD *)this + 7);
  a2 = 0;
  *((_DWORD *)this + 7) = 0;
  if ( v6 )
  {
LABEL_14:
    v9 = v6;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, a2, v9);
  }
  *((_DWORD *)this + 4) = a3;
  *((_BYTE *)this + 33) = a2;
  *((_DWORD *)this + 5) = (char *)a3 + a4;
  *((_DWORD *)this + 6) = (char *)a3 + a5;
  if ( a4 < 0xA )
    goto LABEL_12;
  if ( *a3 > a2 || (v7 = a2, a3[1] > *(_WORD *)this) )
    v7 = 1;
  *((_BYTE *)this + 33) = v7;
  if ( *a3 != a2
    || a3[1] != *(_WORD *)this
    || a3[2] != *((_WORD *)this + 1)
    || *((_BYTE *)a3 + 8) != *((_BYTE *)this + 4)
    || a3[3] != *((_WORD *)this + 3)
    || *((_BYTE *)a3 + 9) != *((_BYTE *)this + 8) )
  {
LABEL_12:
    *a3 = 0;
    a3[1] = *(_WORD *)this;
    a3[2] = *((_WORD *)this + 1);
    *((_BYTE *)a3 + 8) = *((_BYTE *)this + 4);
    a3[3] = *((_WORD *)this + 3);
    *((_BYTE *)a3 + 9) = *((_BYTE *)this + 8);
    *((_DWORD *)this + 5) = *((_DWORD *)this + 4) + 10;
  }
}
