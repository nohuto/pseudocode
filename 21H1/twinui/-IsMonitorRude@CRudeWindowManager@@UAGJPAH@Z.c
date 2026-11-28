/*
 * XREFs of ?IsMonitorRude@CRudeWindowManager@@UAGJPAH@Z @ 0x100E45F0
 * Callers:
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AAEJXZ @ 0x100D518B (-UpdateFullscreenStatus@FullscreenEventListener@@AAEJXZ.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall CRudeWindowManager::IsMonitorRude(CRudeWindowManager *this, int *a2)
{
  RTL_SRWLOCK *v2; // edi
  void (__stdcall *v4)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  RTL_SRWLOCK *v5; // [esp+Ch] [ebp-4h] BYREF

  v2 = (RTL_SRWLOCK *)*((_DWORD *)this + 20);
  AcquireSRWLockShared(v2);
  *a2 = *((unsigned __int8 *)this + 32);
  if ( v2 )
  {
    v5 = v2;
    v4 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  return 0;
}
