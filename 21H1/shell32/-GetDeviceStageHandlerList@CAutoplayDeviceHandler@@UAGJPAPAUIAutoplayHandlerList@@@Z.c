/*
 * XREFs of ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z @ 0x69B4E8F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Initialize@CAutoplayHandlerList@@QAEJXZ @ 0x69B4F5B6 (-Initialize@CAutoplayHandlerList@@QAEJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UAGKXZ @ 0x69B509F0 (-Release@CAutoplayHandlerList@@UAGKXZ.c)
 *     ?_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z @ 0x69B513DB (-_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z.c)
 */

HRESULT __stdcall CAutoplayDeviceHandler::GetDeviceStageHandlerList(
        CAutoplayDeviceHandler *this,
        struct IAutoplayHandlerList **ppv)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v3; // eax
  void *v4; // esi
  HRESULT v5; // edi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-34h]
  const struct _FILETIME *v9; // [esp+0h] [ebp-30h]
  const struct _FILETIME *v10; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-2Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-2Ch]
  _BYTE v13[12]; // [esp+18h] [ebp-18h] BYREF
  unsigned int v14[2]; // [esp+24h] [ebp-Ch] BYREF

  LODWORD(v8) = 20;
  v14[0] = 0;
  v14[1] = 0;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, v8);
  v4 = v3;
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v3 = &CAutoplayHandlerList::`vftable';
  v3[1] = 1;
  v3[2] = 0;
  v5 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v3);
  if ( v5 >= 0 )
  {
    v5 = _AddHandlerToList(
           (CAutoplayDeviceHandler *)((char *)this + 24),
           0,
           (const unsigned __int16 *)1,
           (unsigned int)v14,
           0,
           v9,
           v11);
    if ( v5 >= 0 )
    {
      v5 = _AddHandlerToList(
             (CAutoplayDeviceHandler *)((char *)this + 24),
             0,
             (const unsigned __int16 *)1,
             (unsigned int)v14,
             0,
             v10,
             v12);
      if ( v5 >= 0 )
        v5 = QISearch(v4, &stru_6981D950, &_GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)ppv);
    }
  }
  CAutoplayHandlerList::Release((CAutoplayHandlerList *)v4);
  return v5;
}
