/*
 * XREFs of s_CalculateNotifyMask @ 0x180060B74
 * Callers:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x180060750 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x180060B00 (-PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall s_CalculateNotifyMask(_QWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  _QWORD *v3; // r10
  __int64 v5; // r8
  __int64 v6; // r9

  result = 0LL;
  v3 = &unk_1804A5A20;
  if ( a2 )
  {
    v5 = 0LL;
    v6 = 0LL;
    while ( 1 )
    {
      if ( (unsigned __int64)(v6 >> 3) >= 0x2E )
        return result;
      if ( *v3 == *a1 )
        break;
      if ( *v3 >= *a1 )
        goto LABEL_10;
      ++v3;
      v6 += 8LL;
LABEL_7:
      if ( (unsigned int)(v5 >> 3) >= a2 )
        return result;
    }
    result |= 1LL << (v6 >> 3);
    ++v3;
    v6 += 8LL;
LABEL_10:
    ++a1;
    v5 += 8LL;
    goto LABEL_7;
  }
  return result;
}
