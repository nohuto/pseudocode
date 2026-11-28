/*
 * XREFs of _IsComCtl32Present@0 @ 0x69980F15
 * Callers:
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x698DB4FF (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ.c)
 *     ??0CStatusBarModuleInner@@QAE@XZ @ 0x698DD148 (--0CStatusBarModuleInner@@QAE@XZ.c)
 *     ??0CDetailsContainer@@QAE@XZ @ 0x698DD239 (--0CDetailsContainer@@QAE@XZ.c)
 *     ??0COperationStatusService@@AAE@XZ @ 0x69B1AF6C (--0COperationStatusService@@AAE@XZ.c)
 *     ??0CheckboxContentElement@@QAE@XZ @ 0x69C2D7DB (--0CheckboxContentElement@@QAE@XZ.c)
 *     ??0CheckboxElement@@QAE@XZ @ 0x69C2D823 (--0CheckboxElement@@QAE@XZ.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QAE@XZ @ 0x69C2FE4C (--0IndividualConflictsDialogHWNDElement@@QAE@XZ.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x6997D9AF (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsComCtl32Present(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_69D439A8 == 1 )
    return 1;
  if ( dword_69D439A8 == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence((int)&dword_6980BF04, (int)&v2) < 0 )
    return 0;
  result = v2;
  dword_69D439A8 = (v2 == 0) + 1;
  return result;
}
