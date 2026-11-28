/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___::InternalResumeRT @ 0x102B9950
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AAEX_NJ@Z @ 0x102C19D4 (-_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AAEX_NJ@Z.c)
 */

int __stdcall shell::TaskScheduler::CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___::InternalResumeRT(
        int a1)
{
  char v1; // bl
  int v2; // ecx

  v1 = *(_BYTE *)(a1 + 44);
  if ( v1 )
    v2 = *(unsigned __int16 *)(a1 + 48) | (*(unsigned __int16 *)(a1 + 52) << 16);
  else
    v2 = 0;
  CLauncherTipContextMenu::_HandleBackgroundEnumeration(*(CLauncherTipContextMenu **)(a1 + 40), v1, v2);
  return 0;
}
