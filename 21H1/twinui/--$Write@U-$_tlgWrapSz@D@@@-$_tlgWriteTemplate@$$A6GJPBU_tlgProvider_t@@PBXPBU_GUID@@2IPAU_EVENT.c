/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@D@@@Z @ 0x102C9A74
 * Callers:
 *     ?ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QAEXK@Z @ 0x102D129B (-ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QAEXK@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        int a1,
        unsigned __int8 *a2,
        const GUID *a3,
        int a4,
        const char **a5)
{
  const char *v5; // esi
  int v7; // ecx
  _BYTE v9[32]; // [esp+10h] [ebp-34h] BYREF
  const char *v10; // [esp+30h] [ebp-14h]
  int v11; // [esp+34h] [ebp-10h]
  int v12; // [esp+38h] [ebp-Ch]
  int v13; // [esp+3Ch] [ebp-8h]

  v5 = *a5;
  if ( *a5 )
  {
    v7 = &(*a5)[strlen(*a5) + 1] - v5;
  }
  else
  {
    v5 = &byte_10036687;
    v7 = 1;
  }
  v10 = v5;
  v12 = v7;
  v11 = 0;
  v13 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
}
