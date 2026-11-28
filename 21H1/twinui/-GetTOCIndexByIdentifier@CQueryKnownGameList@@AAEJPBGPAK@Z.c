/*
 * XREFs of ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AAEJPBGPAK@Z @ 0x100B6EDC
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEntry@KnownGameList@@@Z @ 0x100E72C0 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEnt.c)
 * Callees:
 *     ?GetTOCByIndex@CQueryKnownGameList@@UAGJKPAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x100B6900 (-GetTOCByIndex@CQueryKnownGameList@@UAGJKPAUCookedKGLTableOfContents@KnownGameList@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CQueryKnownGameList::GetTOCIndexByIdentifier(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int v4; // esi
  int (__stdcall *v5)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // ebx
  void *v6; // eax
  void *v7; // ebx
  size_t v9; // [esp-4h] [ebp-44h]
  const char *v10; // [esp+4h] [ebp-3Ch]
  int v11; // [esp+8h] [ebp-38h]
  char *v12; // [esp+10h] [ebp-30h]
  wchar_t String1[8]; // [esp+1Ch] [ebp-24h] BYREF
  char v14; // [esp+2Ch] [ebp-14h] BYREF

  v12 = 0;
  if ( a3 && a2 )
  {
    v4 = 0;
    if ( *((_DWORD *)this + 190) )
    {
      while ( 1 )
      {
        v5 = *(int (__stdcall **)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))(*(_DWORD *)this + 44);
        v6 = (void *)(v5 == CQueryKnownGameList::GetTOCByIndex
                    ? CQueryKnownGameList::GetTOCByIndex(
                        this,
                        v4,
                        (struct KnownGameList::CookedKGLTableOfContents *)String1)
                    : ((int (__thiscall *)(int (__stdcall *)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *), CQueryKnownGameList *, unsigned int, wchar_t *))v5)(
                        v5,
                        this,
                        v4,
                        String1));
        v7 = v6;
        if ( (int)v6 < 0 )
          break;
        if ( !String1[0] || (LODWORD(v9) = 4, __wcsnicmp(String1, a2, v9) > 0) )
        {
          if ( !v12 )
            return -2147024894;
LABEL_12:
          *a3 = v4 - 1;
          return 0;
        }
        ++v4;
        v12 = &v14;
        if ( v4 >= *((_DWORD *)this + 190) )
          goto LABEL_12;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v6,
        HIDWORD(v9),
        v10,
        v11);
      return (int)v7;
    }
    else
    {
      return -2147024894;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80004003,
      HIDWORD(v9),
      v10,
      v11);
    return -2147467261;
  }
}
