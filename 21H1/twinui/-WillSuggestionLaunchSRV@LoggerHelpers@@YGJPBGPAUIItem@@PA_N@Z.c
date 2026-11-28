/*
 * XREFs of ?WillSuggestionLaunchSRV@LoggerHelpers@@YGJPBGPAUIItem@@PA_N@Z @ 0x1020EA5B
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@PBGPAUIObjectArray@@II1PAPAG@Z @ 0x101FB540 (-LogSuggestionClick@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@PBGPAUIObjectArray@@II1PAP.c)
 * Callees:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z @ 0x1020E4CF (-GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z.c)
 */

int __userpurge LoggerHelpers::WillSuggestionLaunchSRV@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        LoggerHelpers *this,
        const unsigned __int16 *a4,
        struct IItem *a5,
        bool *a6)
{
  char v6; // bl
  int result; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-Ch]
  struct IItem *v9; // [esp+4h] [ebp-8h]
  enum LoggerHelpers::SuggestionType *v10; // [esp+8h] [ebp-4h] BYREF

  v6 = 0;
  *(_BYTE *)this = 0;
  result = LoggerHelpers::GetTypeFromSuggestionItem(a1, a2, (LoggerHelpers *)&v10, v8, v9, v10);
  if ( result >= 0 )
  {
    if ( !v10 || v10 == (enum LoggerHelpers::SuggestionType *)8 || v10 == (enum LoggerHelpers::SuggestionType *)11 )
      v6 = 1;
    *(_BYTE *)this = v6;
  }
  return result;
}
