/*
 * XREFs of ?WriteIconToICOFile@@YG_NPBGH0@Z @ 0x69CF7044
 * Callers:
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IAEJPAUIShellLibraryPriv@@PBG@Z @ 0x69CA784E (-_UpdateLibraryIcon@CSaveLocationsTask@@IAEJPAUIShellLibraryPriv@@PBG@Z.c)
 * Callees:
 *     ?FreeIconResource@@YGXPAPAUICONRESOURCE@@@Z @ 0x69CF661D (-FreeIconResource@@YGXPAPAUICONRESOURCE@@@Z.c)
 *     ?IsIconFile@@YG_NPBG@Z @ 0x69CF6665 (-IsIconFile@@YG_NPBG@Z.c)
 *     ?ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z @ 0x69CF67AE (-ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z.c)
 *     ?ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z @ 0x69CF6B5B (-ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z.c)
 *     ?WriteIconToICOFile@@YG_NPAUICONRESOURCE@@PBG@Z @ 0x69CF6EAB (-WriteIconToICOFile@@YG_NPAUICONRESOURCE@@PBG@Z.c)
 */

char __userpurge WriteIconToICOFile@<al>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        int a4,
        const unsigned __int16 *a5)
{
  char v5; // bl
  struct tagBITMAPINFO *IconFromICOFile; // eax
  struct tagBITMAPINFO *v9; // [esp+Ch] [ebp-4h] BYREF

  v5 = 0;
  v9 = (struct tagBITMAPINFO *)a1;
  if ( a3 && *a3 )
  {
    if ( IsIconFile(a2) )
      IconFromICOFile = ReadIconFromICOFile(a2);
    else
      IconFromICOFile = ReadIconFromEXEFile(a2, (int)v9);
    v9 = IconFromICOFile;
    if ( IconFromICOFile )
    {
      v5 = WriteIconToICOFile((int)IconFromICOFile, a3);
      FreeIconResource(&v9);
    }
  }
  return v5;
}
