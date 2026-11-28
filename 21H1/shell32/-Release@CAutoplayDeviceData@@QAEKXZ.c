/*
 * XREFs of ?Release@CAutoplayDeviceData@@QAEKXZ @ 0x69ACC986
 * Callers:
 *     ?_CloseAutoplayPrompt@@YGXPBG@Z @ 0x69975517 (-_CloseAutoplayPrompt@@YGXPBG@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z.c)
 *     ??$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YGHPAVCAutoplayDeviceData@@PAX@Z @ 0x69C0E9F0 (--$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YGHPAVCAutoplayDeviceData@@PAX@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z @ 0x69C0EA94 (-AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z @ 0x69C0ED40 (-RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AAEJPBG@Z @ 0x69C0EDD6 (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AAEJPBG@Z.c)
 * Callees:
 *     ??_ECAutoplayDeviceData@@EAEPAXI@Z @ 0x69AC9FF0 (--_ECAutoplayDeviceData@@EAEPAXI@Z.c)
 */

signed __int32 __thiscall CAutoplayDeviceData::Release(CAutoplayDeviceData *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CAutoplayDeviceData::`vector deleting destructor'(this, 1);
  return v1;
}
