/*
 * XREFs of ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ @ 0x69BD7617
 * Callers:
 *     ??R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ @ 0x69997CCB (--R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x69BD7E7E (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 */

int __thiscall CDefaultAssociationsProfileHandler::ApplyGroupPolicy(CDefaultAssociationsProfileHandler *this)
{
  unsigned __int16 *v1; // eax
  int v2; // ecx
  signed int v3; // eax
  CDefaultAssociationsProfileHandler *v4; // ecx
  int v5; // esi
  void **v7; // [esp+0h] [ebp-3Ch]
  unsigned int *v8; // [esp+4h] [ebp-38h]
  void (__stdcall *v9)(LPVOID); // [esp+10h] [ebp-2Ch] BYREF
  unsigned __int16 *v10; // [esp+14h] [ebp-28h] BYREF
  unsigned __int16 *v11; // [esp+18h] [ebp-24h] BYREF
  _BYTE v12[28]; // [esp+1Ch] [ebp-20h] BYREF
  int v13; // [esp+38h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v11 = 0;
  v13 = 0;
  v1 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v11);
  v3 = SHRegAllocData(
         L"Software\\Policies\\Microsoft\\Windows\\System",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_698538C0,
         2u,
         v1,
         v2,
         v7,
         v8);
  if ( v3 < 0 )
    v5 = v3 != -2147024894 ? v3 : 0;
  else
    v5 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(v4, v11);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      (int)v4,
      (const EVENT_DESCRIPTOR *)Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop,
      v5);
  v13 = -1;
  if ( v11 )
  {
    v10 = v11;
    v9 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  return v5;
}
