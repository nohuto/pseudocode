/*
 * XREFs of ?Load@CPreviewHost@@UAGJPAUIShellItem@@@Z @ 0x69C5A2F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPreviewerCLSID@@YGJPAUIShellItem@@PAU_GUID@@PAW4HANDLERFLAGS@@@Z @ 0x69B91D0F (-GetPreviewerCLSID@@YGJPAUIShellItem@@PAU_GUID@@PAW4HANDLERFLAGS@@@Z.c)
 *     ?IShellItem_IsOfflineFileSystem@@YG_NPAUIShellItem@@@Z @ 0x69C5A28A (-IShellItem_IsOfflineFileSystem@@YG_NPAUIShellItem@@@Z.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AAEJABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PAPAVCRichPreviewThreadData@@@Z @ 0x69C5A5B8 (-_CreateAndAddToCache@CPreviewHost@@AAEJABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PAPAVCRich.c)
 *     ?_FindInCache@CPreviewHost@@AAEPAVCRichPreviewThreadData@@ABU_GUID@@@Z @ 0x69C5A659 (-_FindInCache@CPreviewHost@@AAEPAVCRichPreviewThreadData@@ABU_GUID@@@Z.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QAEJPAUIShellItem@@K@Z @ 0x69C6448A (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QAEJPAUIShellItem@@K@Z.c)
 *     ?Release@CRichPreviewThreadData@@UAGKXZ @ 0x69C645A0 (-Release@CRichPreviewThreadData@@UAGKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z @ 0x69C650FE (-_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z.c)
 */

int __stdcall CPreviewHost::Load(CRichPreviewThreadData **this, IUnknown *pUnk)
{
  int PreviewerCLSID; // esi
  int v3; // ecx
  CRichPreviewThreadData *v4; // ecx
  CRichPreviewThreadData *v5; // eax
  CRichPreviewThreadData *v6; // ecx
  unsigned int v8; // [esp-4h] [ebp-2Ch]
  struct _GUID *v9; // [esp+0h] [ebp-28h]
  enum HANDLERFLAGS *v10; // [esp+4h] [ebp-24h]
  struct CRichPreviewThreadData *StackCookie; // [esp+Ch] [ebp-1Ch] BYREF
  struct IShellItem StackCookie_4; // [esp+10h] [ebp-18h] BYREF
  struct _GUID v13; // [esp+14h] [ebp-14h] BYREF

  PreviewerCLSID = -2147024809;
  if ( pUnk )
  {
    if ( IShellItem_IsOfflineFileSystem(pUnk) )
    {
      return -2147020592;
    }
    else
    {
      PreviewerCLSID = GetPreviewerCLSID(&StackCookie_4, v9, v10);
      if ( PreviewerCLSID >= 0 )
      {
        StackCookie = CPreviewHost::_FindInCache((CPreviewHost *)this, &v13);
        if ( StackCookie )
        {
          v4 = this[7];
          if ( v4 )
            CRichPreviewThreadData::_PostMessageToBGThread(v4, 0x404u, 0, 0);
        }
        else
        {
          PreviewerCLSID = CPreviewHost::_CreateAndAddToCache(this, &v13, StackCookie_4.lpVtbl, v3, &StackCookie);
        }
        if ( PreviewerCLSID >= 0 )
        {
          v5 = this[7];
          this[7] = 0;
          if ( v5 )
            CRichPreviewThreadData::Release(v5);
          this[5] = (CRichPreviewThreadData *)((char *)this[5] + 1);
          v8 = (unsigned int)this[5];
          v6 = StackCookie;
          this[7] = StackCookie;
          return CRichPreviewThreadData::PostLoadFileMessageToBGThread(v6, pUnk, v8);
        }
      }
    }
  }
  return PreviewerCLSID;
}
