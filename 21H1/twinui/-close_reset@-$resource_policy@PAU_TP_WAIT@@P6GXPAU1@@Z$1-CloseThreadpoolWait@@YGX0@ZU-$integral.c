/*
 * XREFs of ?close_reset@?$resource_policy@PAU_TP_WAIT@@P6GXPAU1@@Z$1?CloseThreadpoolWait@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_WAIT@@@Z @ 0x10241B6F
 * Callers:
 *     ?OnViewCreated@CHostExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x100D6C10 (-OnViewCreated@CHostExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnMessage@CHostExperienceManager@@UAGJIIJ@Z @ 0x100E4A80 (-OnMessage@CHostExperienceManager@@UAGJIIJ@Z.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<_TP_WAIT *,void (__stdcall *)(_TP_WAIT *),&void CloseThreadpoolWait(_TP_WAIT *),wistd::integral_constant<unsigned int,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  void (__stdcall *v2)(PTP_WAIT); // [esp+4h] [ebp-8h] BYREF
  void *v3; // [esp+8h] [ebp-4h] BYREF

  v3 = this;
  v2 = CloseThreadpoolWait;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
