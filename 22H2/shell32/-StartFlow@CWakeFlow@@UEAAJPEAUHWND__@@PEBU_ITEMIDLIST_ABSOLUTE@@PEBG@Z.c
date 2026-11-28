/*
 * XREFs of ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1804A4910
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800AA240 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802EEEB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Detail.c)
 *     ?GetHomeGroupWakeTimeout@@YAKXZ @ 0x1803B20E8 (-GetHomeGroupWakeTimeout@@YAKXZ.c)
 *     ?WakeHomeGroupComputer@@YAJPEBG@Z @ 0x1803B62CC (-WakeHomeGroupComputer@@YAJPEBG@Z.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x180466508 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 *     ??$Make@VCWakeUI@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUI@@@12@XZ @ 0x1804A3FCC (--$Make@VCWakeUI@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCWakeUI@@@12@XZ.c)
 *     ?_CleanupWaitWorkerWindow@CWakeFlow@@AEAAXXZ @ 0x1804A4D44 (-_CleanupWaitWorkerWindow@CWakeFlow@@AEAAXXZ.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A5298 (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

signed int __fastcall CWakeFlow::StartFlow(
        CWakeFlow *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  signed int result; // eax
  __int64 *v12; // rax
  volatile int *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  HANDLE EventW; // rax
  int HomeGroupWakeTimeout; // eax
  HWND v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+30h] [rbp-58h] BYREF
  int v21; // [rsp+38h] [rbp-50h] BYREF

  WakeHomeGroupComputer(a4);
  CoTaskMemFree(*((LPVOID *)this + 7));
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  result = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a4, v10, v19, (char **)this + 7);
  v21 = result;
  if ( result >= 0 )
  {
    v12 = Microsoft::WRL::Details::Make<CWakeUI,>(&v20);
    v13 = (volatile int *)*v12;
    *v12 = 0LL;
    v14 = *((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = v13;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    v15 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWakeUI>::Release(v15, v13);
    }
    result = *((_QWORD *)this + 5) == 0LL ? 0x8007000E : 0;
    v21 = result;
    if ( *((_QWORD *)this + 5) )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)this + 8) = EventW;
      result = EventW ? 0 : ResultFromKnownLastError();
      v21 = result;
      if ( result >= 0 )
      {
        v21 = CWakeFlow::_SetupWaitWorkerWindow(this, a3);
        if ( v21 >= 0 )
        {
          v21 = (*(__int64 (__fastcall **)(_QWORD, HWND, const unsigned __int16 *, unsigned __int64))(**((_QWORD **)this + 5) + 24LL))(
                  *((_QWORD *)this + 5),
                  a2,
                  a4,
                  ((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
          if ( v21 >= 0 )
          {
            HomeGroupWakeTimeout = GetHomeGroupWakeTimeout();
            SetTimer(*((HWND *)this + 4), 1uLL, 1000 * HomeGroupWakeTimeout, 0LL);
            SHProcessMessagesUntilEventsEx(v18, (void **)this + 8, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
            (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 5) + 32LL))(*((_QWORD *)this + 5), &v21);
          }
          CWakeFlow::_CleanupWaitWorkerWindow(this);
        }
        SafeCloseHandle((void **)this + 8);
        return v21;
      }
    }
  }
  return result;
}
