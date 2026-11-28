/*
 * XREFs of ??$OnPriorityUnboostRequested@PBGPBGAAW4PriorityBoostReason@CSingleViewShellExperience@@AA_NHAA_N@SingleViewExperienceTelemetry@@SGX$$QAPBG0AAW4PriorityBoostReason@CSingleViewShellExperience@@AA_N$$QAH2@Z @ 0x1009ED56
 * Callers:
 *     ?UnboostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z @ 0x1009ECED (-UnboostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByVal@$00@@45@Z @ 0x1025BEF8 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@U3@@-$_tlgWrit.c)
 */

struct SingleViewExperienceLogging *__fastcall SingleViewExperienceTelemetry::OnPriorityUnboostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
        int *a1,
        int *a2,
        int *a3,
        _BYTE *a4,
        _DWORD *a5,
        _BYTE *a6)
{
  struct SingleViewExperienceLogging *result; // eax
  int v9; // ecx
  _WORD v10[3]; // [esp+Eh] [ebp-12h] BYREF
  int v11; // [esp+14h] [ebp-Ch] BYREF
  int v12; // [esp+18h] [ebp-8h] BYREF
  int v13; // [esp+1Ch] [ebp-4h] BYREF

  result = SingleViewExperienceLogging::Instance();
  if ( **((_DWORD **)result + 1) > 5u )
  {
    result = (struct SingleViewExperienceLogging *)_tlgKeywordOn(0, 0x2000);
    if ( (_BYTE)result )
    {
      LOBYTE(v10[0]) = *a6;
      *(_DWORD *)&v10[1] = *a5;
      HIBYTE(v10[0]) = *a4;
      v11 = *a3;
      v12 = *a2;
      v13 = *a1;
      return (struct SingleViewExperienceLogging *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
                                                     v9,
                                                     (int)byte_10056461,
                                                     v9,
                                                     v9,
                                                     (int)&v13,
                                                     (int)&v12,
                                                     (int)&v11,
                                                     (int)v10 + 1,
                                                     (int)&v10[1],
                                                     (int)v10);
    }
  }
  return result;
}
