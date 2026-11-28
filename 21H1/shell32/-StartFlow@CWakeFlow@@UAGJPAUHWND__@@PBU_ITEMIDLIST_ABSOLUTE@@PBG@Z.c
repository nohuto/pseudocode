/*
 * XREFs of ?StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69C42930
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$?4VCImmersiveContextMenuOwnerDrawHelper@@@?$ComPtr@UIImmersiveContextMenuOwnerDrawHelper@@@WRL@Microsoft@@QAEAAV012@$$QAV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@@Z @ 0x698C137A (--$-4VCImmersiveContextMenuOwnerDrawHelper@@@-$ComPtr@UIImmersiveContextMenuOwnerDrawHelper@@@WR.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x6995B2C4 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AF11E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Detail.c)
 *     ?GetHomeGroupWakeTimeout@@YGKXZ @ 0x69B8A399 (-GetHomeGroupWakeTimeout@@YGKXZ.c)
 *     ?WakeHomeGroupComputer@@YGJPBG@Z @ 0x69B8DA04 (-WakeHomeGroupComputer@@YGJPBG@Z.c)
 *     ?SafeCloseHandle@@YGHPAPAX@Z @ 0x69C15A10 (-SafeCloseHandle@@YGHPAPAX@Z.c)
 *     ??$Make@VCWakeUI@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCWakeUI@@@12@XZ @ 0x69C42266 (--$Make@VCWakeUI@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCWakeUI@@@12@XZ.c)
 *     ?_CleanupWaitWorkerWindow@CWakeFlow@@AAEXXZ @ 0x69C42CA3 (-_CleanupWaitWorkerWindow@CWakeFlow@@AAEXXZ.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C43025 (-_SetupWaitWorkerWindow@CWakeFlow@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __stdcall CWakeFlow::StartFlow(
        CWakeFlow *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // ecx
  __int16 v5; // ax
  int result; // eax
  int *v7; // eax
  _DWORD *v8; // esi
  bool v9; // zf
  HANDLE EventW; // eax
  bool v11; // sf
  UINT_PTR v12; // [esp-Ch] [ebp-30h]
  volatile signed __int32 *v13; // [esp-4h] [ebp-28h]
  void (__cdecl *v14)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-24h]
  unsigned int v15; // [esp+0h] [ebp-24h]
  unsigned int v16; // [esp+4h] [ebp-20h]
  volatile signed __int32 *v17; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v18; // [esp+1Ch] [ebp-8h] BYREF

  WakeHomeGroupComputer(a4);
  CoTaskMemFree(*((LPVOID *)this + 8));
  v17 = 0;
  v4 = a4;
  do
    v5 = *v4++;
  while ( v5 != (_WORD)v17 );
  result = _AllocStringWorker<CTCoAllocPolicy>(a4, v4 - (a4 + 1), v4 - (a4 + 1), (char **)this + 8);
  v18 = result;
  if ( result >= 0 )
  {
    v7 = (int *)Microsoft::WRL::Details::Make<CWakeUI,>(&v17);
    v8 = (_DWORD *)((char *)this + 24);
    Microsoft::WRL::ComPtr<IImmersiveContextMenuOwnerDrawHelper>::operator=<CImmersiveContextMenuOwnerDrawHelper>(
      (int *)this + 6,
      v7);
    if ( v17 )
    {
      v13 = v17;
      v17 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWakeUI>::Release(v13);
    }
    result = *v8 != 0 ? 0 : -2147024882;
    v9 = *v8 == 0;
    v18 = result;
    if ( !v9 )
    {
      EventW = CreateEventW(0, 1, 0, 0);
      *((_DWORD *)this + 9) = EventW;
      if ( EventW )
      {
        result = 0;
      }
      else
      {
        result = GetLastError();
        v11 = result < 0;
        if ( result > 0 )
        {
          result = (unsigned __int16)result | 0x80070000;
          v11 = result < 0;
        }
        if ( !v11 )
          result = -2147467259;
      }
      v18 = result;
      if ( result >= 0 )
      {
        v18 = CWakeFlow::_SetupWaitWorkerWindow(this, a3);
        if ( (v18 & 0x80000000) == 0 )
        {
          v18 = (*(int (__thiscall **)(_DWORD, _DWORD, HWND, const unsigned __int16 *, char *))(*(_DWORD *)*v8 + 12))(
                  *(_DWORD *)(*(_DWORD *)*v8 + 12),
                  *v8,
                  a2,
                  a4,
                  this != 0 ? (char *)this + 12 : 0);
          if ( (v18 & 0x80000000) == 0 )
          {
            HIDWORD(v12) = 1000 * (_DWORD)GetHomeGroupWakeTimeout();
            LODWORD(v12) = 1;
            SetTimer(*((HWND *)this + 5), v12, 0, v14);
            SHProcessMessagesUntilEventsEx(
              (HANDLE *)this + 9,
              (unsigned int *)this + 9,
              0,
              (HWND)1,
              (void **)0xFFFFFFFF,
              0x1CFFu,
              0,
              v15,
              v16);
            (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 6) + 16))(
              *(_DWORD *)(**((_DWORD **)this + 6) + 16),
              *((_DWORD *)this + 6),
              &v18);
          }
          CWakeFlow::_CleanupWaitWorkerWindow(this);
        }
        SafeCloseHandle((void **)this + 9);
        return v18;
      }
    }
  }
  return result;
}
