/*
 * XREFs of ?_CreateHistoryKeyForPackage@@YGJPBG00KPAPAUHKEY__@@@Z @ 0x69CAB8E7
 * Callers:
 *     ?ClearSearchHistory@CTypeAheadSearchHistorySettings@@UAGJPAUITypeAheadSearchSettingsCallback@@@Z @ 0x69CAB560 (-ClearSearchHistory@CTypeAheadSearchHistorySettings@@UAGJPAUITypeAheadSearchSettingsCallback@@@Z.c)
 *     ?CreateHistoryKeyForPackageIfEnabled@@YGJPBG00KPAPAUHKEY__@@@Z @ 0x69CAB7B2 (-CreateHistoryKeyForPackageIfEnabled@@YGJPBG00KPAPAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetStateHandle@CallerIdentity@@YGJPBGPAPAX@Z @ 0x69CEBB6B (-GetStateHandle@CallerIdentity@@YGJPBGPAPAX@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YGJPAXPBGKPAPAUHKEY__@@@Z @ 0x69CEBB9F (-GetStateRegKey@CallerIdentity@@YGJPAXPBGKPAPAUHKEY__@@@Z.c)
 */

int __userpurge _CreateHistoryKeyForPackage@<eax>(
        va_list a1@<edx>,
        const unsigned __int16 *a2,
        const unsigned __int16 *samDesired,
        HKEY *a4,
        unsigned int a5,
        HKEY *a6)
{
  int StateHandle; // esi
  int v8; // eax
  CallerIdentity *v10; // [esp+0h] [ebp-418h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-418h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-414h]
  unsigned int v13; // [esp+4h] [ebp-414h]
  void **v14; // [esp+8h] [ebp-410h]
  HKEY *v15; // [esp+8h] [ebp-410h]
  unsigned __int16 v16[512]; // [esp+14h] [ebp-404h] BYREF

  *a4 = 0;
  StateHandle = CallerIdentity::GetStateHandle(v10, v12, v14);
  if ( StateHandle >= 0 )
  {
    if ( a1 )
    {
      if ( a2 )
        v8 = StringCchPrintfW(a1, v16, 512, L"SearchHistory\\%s\\%s", a1, a2);
      else
        v8 = StringCchPrintfW(a1, v16, 512, L"SearchHistory\\%s", a1);
    }
    else
    {
      v8 = StringCchPrintfW(0, v16, 512, L"SearchHistory");
    }
    StateHandle = v8;
    if ( v8 >= 0 )
      StateHandle = CallerIdentity::GetStateRegKey((REGSAM)samDesired, a4, v11, v13, v15);
    CloseState(0);
  }
  return StateHandle;
}
