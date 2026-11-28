/*
 * XREFs of ?GetTimeRemaining@CProgressTimer@@UAGJPAGIPA_K@Z @ 0x69BBFA90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMillisecondsRemaining@CProgressTimer@@UAGJPA_K@Z @ 0x69BBF7E0 (-GetMillisecondsRemaining@CProgressTimer@@UAGJPA_K@Z.c)
 *     ?GetTimeRemainingText@@YGJ_KPAGI@Z @ 0x69BBFAD7 (-GetTimeRemainingText@@YGJ_KPAGI@Z.c)
 */

int __userpurge CProgressTimer::GetTimeRemaining@<eax>(
        unsigned int a1@<ebx>,
        unsigned __int16 *a2@<edi>,
        CProgressTimer *this,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int64 *a6)
{
  int result; // eax
  int v7; // ebx
  int v8; // edi
  unsigned __int64 v11; // [esp+4h] [ebp-8h] BYREF

  *a6 = 0LL;
  result = CProgressTimer::GetMillisecondsRemaining(this, &v11);
  if ( result >= 0 )
  {
    v7 = v11;
    v8 = HIDWORD(v11);
    result = GetTimeRemainingText(v11, a2, a1);
    if ( result >= 0 )
    {
      *(_DWORD *)a6 = v7;
      *((_DWORD *)a6 + 1) = v8;
    }
  }
  return result;
}
