/*
 * XREFs of ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXKPBG00@Z @ 0x69CC4EB1
 * Callers:
 *     _SetDefaultAssociation@16 @ 0x69CC5313 (_SetDefaultAssociation@16.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     ?Instance@DefaultAssocLogging@@KGPAV1@XZ @ 0x6996C2EB (-Instance@DefaultAssocLogging@@KGPAV1@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x69CBC4AA (__tlgWriteTransfer_EventWriteTransfer@24.c)
 */

void __thiscall DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  _QWORD *v6; // edi
  const GUID *v7; // esi
  int v8; // [esp+Ch] [ebp-6Ch] BYREF
  _BYTE v9[32]; // [esp+10h] [ebp-68h] BYREF
  int *v10; // [esp+30h] [ebp-48h]
  int v11; // [esp+34h] [ebp-44h]
  int v12; // [esp+38h] [ebp-40h]
  int v13; // [esp+3Ch] [ebp-3Ch]
  const WCHAR *v14; // [esp+40h] [ebp-38h] BYREF
  const WCHAR *v15; // [esp+50h] [ebp-28h] BYREF
  const WCHAR *v16; // [esp+60h] [ebp-18h] BYREF

  v6 = (_QWORD *)*((_DWORD *)DefaultAssocLogging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x800000000000LL) )
  {
    v7 = (const GUID *)(*((_DWORD *)this + 6) + 8);
    v8 = 2;
    _tlgCreate1Sz<unsigned short>(&v16, a5);
    _tlgCreate1Sz<unsigned short>(&v15, a4);
    _tlgCreate1Sz<unsigned short>(&v14, a3);
    v11 = 0;
    v10 = &v8;
    v12 = 4;
    v13 = 0;
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v6,
      (unsigned __int8 *)&word_698735D2,
      v7,
      0,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  }
}
