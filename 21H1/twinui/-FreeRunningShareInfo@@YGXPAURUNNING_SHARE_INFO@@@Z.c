/*
 * XREFs of ?FreeRunningShareInfo@@YGXPAURUNNING_SHARE_INFO@@@Z @ 0x10368972
 * Callers:
 *     ?AddRunningShareEntry@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAUHWND__@@$$QAVAgileGitPtr@@33@Z @ 0x103682D5 (-AddRunningShareEntry@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAUHWND__@@$$QAVAgileGitPtr@@3.c)
 *     ?CreateRunningShareInfo@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAURUNNING_SHARE_INFO@@@Z @ 0x1036867E (-CreateRunningShareInfo@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAURUNNING_SHARE_INFO@@@Z.c)
 *     ??_EPreviousShareLink@@EAEPAXI@Z @ 0x10377650 (--_EPreviousShareLink@@EAEPAXI@Z.c)
 *     ?CloneRunningShareInfo@@YGJABURUNNING_SHARE_INFO@@PAU1@@Z @ 0x103776F1 (-CloneRunningShareInfo@@YGJABURUNNING_SHARE_INFO@@PAU1@@Z.c)
 *     ?OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z @ 0x10378515 (-OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z.c)
 *     ??1ProgressTile@@EAE@XZ @ 0x1037ADCA (--1ProgressTile@@EAE@XZ.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __thiscall FreeRunningShareInfo(LPVOID *this)
{
  size_t v2; // [esp-4h] [ebp-8h]

  CoTaskMemFree(this[5]);
  CoTaskMemFree(this[6]);
  CoTaskMemFree(this[7]);
  CoTaskMemFree(this[8]);
  LODWORD(v2) = 52;
  memset(this, 0, v2);
}
