/*
 * XREFs of ??$OnPriorityBoostRequested@PBGPBGAAW4PriorityBoostReason@CSingleViewShellExperience@@AA_NHAA_N@SingleViewExperienceTelemetry@@SGX$$QAPBG0AAW4PriorityBoostReason@CSingleViewShellExperience@@AA_N$$QAH2@Z @ 0x1025BD9E
 * Callers:
 *     ?BoostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z @ 0x1025CD35 (-BoostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByVal@$00@@45@Z @ 0x1025BEF8 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@U3@@-$_tlgWrit.c)
 */

char __fastcall SingleViewExperienceTelemetry::OnPriorityBoostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
        int *a1,
        int *a2,
        int *a3,
        _BYTE *a4,
        _DWORD *a5,
        _BYTE *a6)
{
  struct SingleViewExperienceLogging *v8; // eax
  _QWORD *v9; // ecx
  int v10; // ecx
  _WORD v12[3]; // [esp+Eh] [ebp-12h] BYREF
  int v13; // [esp+14h] [ebp-Ch] BYREF
  int v14; // [esp+18h] [ebp-8h] BYREF
  int v15; // [esp+1Ch] [ebp-4h] BYREF

  v8 = SingleViewExperienceLogging::Instance();
  v9 = (_QWORD *)*((_DWORD *)v8 + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v8) = _tlgKeywordOn(v9, 0x200000000000LL);
    if ( (_BYTE)v8 )
    {
      LOBYTE(v12[0]) = *a6;
      *(_DWORD *)&v12[1] = *a5;
      HIBYTE(v12[0]) = *a4;
      v13 = *a3;
      v14 = *a2;
      v15 = *a1;
      LOBYTE(v8) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
                     v10,
                     (int)&byte_10056507,
                     v10,
                     v10,
                     (int)&v15,
                     (int)&v14,
                     (int)&v13,
                     (int)v12 + 1,
                     (int)&v12[1],
                     (int)v12);
    }
  }
  return (char)v8;
}
