/*
 * XREFs of ??$ProcessInExclusionList@AAPBG@QuietHoursServiceTraceProvider@@SGXAAPBG@Z @ 0x10345C1F
 * Callers:
 *     ?IsProcessInExclusionList@QuietHoursService@@ABE_NPBG@Z @ 0x100AB040 (-IsProcessInExclusionList@QuietHoursService@@ABE_NPBG@Z.c)
 * Callees:
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x100EDE43 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 */

struct QuietHoursServiceTraceProvider *__thiscall QuietHoursServiceTraceProvider::ProcessInExclusionList<unsigned short const * &>(
        int *this)
{
  struct QuietHoursServiceTraceProvider *result; // eax
  _DWORD *v3; // ecx
  int v4; // [esp+4h] [ebp-4h] BYREF

  result = QuietHoursServiceTraceProvider::Instance();
  v3 = (_DWORD *)*((_DWORD *)result + 1);
  if ( *v3 > 5u )
  {
    v4 = *this;
    return (struct QuietHoursServiceTraceProvider *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                                                      (int)v3,
                                                      (unsigned __int8 *)dword_1006BEC0,
                                                      0,
                                                      (int)v3,
                                                      (const WCHAR **)&v4);
  }
  return result;
}
