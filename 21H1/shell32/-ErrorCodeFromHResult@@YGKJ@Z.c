/*
 * XREFs of ?ErrorCodeFromHResult@@YGKJ@Z @ 0x69A1EC30
 * Callers:
 *     ?s_PromptForCreds@CRunAsNewUser@@CGJJPBGPAPAXPAK@Z @ 0x69A1F30F (-s_PromptForCreds@CRunAsNewUser@@CGJJPBGPAPAXPAK@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall ErrorCodeFromHResult(int a1)
{
  if ( a1 >= 0 )
    return 0;
  if ( (a1 & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)a1;
  return 5;
}
