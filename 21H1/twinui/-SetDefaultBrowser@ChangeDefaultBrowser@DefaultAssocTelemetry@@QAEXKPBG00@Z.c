/*
 * XREFs of ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXKPBG00@Z @ 0x103BE277
 * Callers:
 *     _SetDefaultAssociation@16 @ 0x103BEAFB (_SetDefaultAssociation@16.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QAEPAVDefaultAssocLogging@@P6AXXZ@Z @ 0x103BE7E3 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QAEPAVDefaultAssocLogging@@P6AXXZ@Z.c)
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

  v6 = *(_QWORD **)(wil::details::static_lazy<DefaultAssocLogging>::get(_lambda_ed035603886674dee4c20ca01d0488b4_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x800000000000LL) )
  {
    v7 = (const GUID *)(*((_DWORD *)this + 6) + 8);
    v8 = 2;
    _tlgCreate1Sz<unsigned short>(&v16, (const WCHAR *)a5);
    _tlgCreate1Sz<unsigned short>(&v15, (const WCHAR *)a4);
    _tlgCreate1Sz<unsigned short>(&v14, (const WCHAR *)a3);
    v11 = 0;
    v10 = &v8;
    v12 = 4;
    v13 = 0;
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v6,
      (unsigned __int8 *)&word_10072356,
      v7,
      0,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  }
}
