/*
 * XREFs of _SHCreateAssocHandler@16 @ 0x69ABBE10
 * Callers:
 *     ?ClearPromptCountForApp@@YGJPBG0@Z @ 0x69992BA4 (-ClearPromptCountForApp@@YGJPBG0@Z.c)
 * Callees:
 *     ?SHCreateCAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69AB9F56 (-SHCreateCAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z.c)
 */

int __stdcall SHCreateAssocHandler(int a1, int a2, int a3, _DWORD *a4)
{
  char *v4; // esi
  int result; // eax
  CAssocHandler *v6; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  v6 = 0;
  *a4 = 0;
  result = SHCreateCAssocHandler(a3, &v6);
  if ( result >= 0 )
  {
    if ( v6 )
      v4 = (char *)v6 + 8;
    *a4 = v4;
  }
  return result;
}
