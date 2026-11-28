/*
 * XREFs of ?SetDelayBeforeClosingAfterMessageReceived@SttExperienceManager@@UAGJUTimeSpan@Foundation@Windows@@@Z @ 0x103AE1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __alldiv @ 0x10153B40 (__alldiv.c)
 */

int __stdcall SttExperienceManager::SetDelayBeforeClosingAfterMessageReceived(int a1, __int64 a2)
{
  void (__stdcall *v3)(LPCRITICAL_SECTION); // [esp+8h] [ebp-8h] BYREF
  int v4; // [esp+Ch] [ebp-4h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  if ( (unsigned int)(a2 / 1000000) - 1 <= 0x382 )
    *(_DWORD *)(a1 + 84) = a2 / 1000000;
  if ( a1 != -112 )
  {
    v4 = a1 + 112;
    v3 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  return 0;
}
