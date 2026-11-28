/*
 * XREFs of ?StrStrInsensitive@KnownGameList@@YGPBGPBGK0@Z @ 0x100E7DBE
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEntry@KnownGameList@@@Z @ 0x100E72C0 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEnt.c)
 * Callees:
 *     <none>
 */

char *__userpurge KnownGameList::StrStrInsensitive@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        KnownGameList *this,
        const unsigned __int16 *a4,
        unsigned int a5,
        const unsigned __int16 *a6)
{
  char *v6; // edi
  unsigned int v7; // ebx
  _locale_t v8; // eax
  int v9; // ecx
  KnownGameList *v10; // edx
  unsigned int v11; // esi
  unsigned int v12; // eax
  char v13; // cl
  wint_t *v14; // edi
  wint_t v15; // si
  bool v16; // zf
  unsigned int v18; // [esp+Ch] [ebp-1Ch]
  __crt_locale_pointers *Locale; // [esp+14h] [ebp-14h]
  KnownGameList *v21; // [esp+18h] [ebp-10h]
  int v23; // [esp+20h] [ebp-8h]
  int v24; // [esp+24h] [ebp-4h]

  v6 = 0;
  v7 = wcslen((const unsigned __int16 *)this);
  v18 = v7;
  v8 = __create_locale(0, "C");
  v9 = 0;
  Locale = v8;
  v23 = 0;
  if ( *(_WORD *)this )
  {
    v10 = this;
    v11 = a1;
    v21 = this;
    while ( v7 - v9 >= v11 )
    {
      v12 = 0;
      v13 = 1;
      v24 = 0;
      v14 = (wint_t *)v10;
      do
      {
        if ( v12 >= v11 )
          break;
        v15 = __towlower_l(*v14, Locale);
        v16 = v15 == __towlower_l(*(_WORD *)(a2 + 2 * v24), Locale);
        v11 = a1;
        v13 = v16;
        v12 = v24 + 1;
        ++v14;
        ++v24;
      }
      while ( v16 );
      v7 = v18;
      v6 = 0;
      if ( v13 )
      {
        v6 = (char *)this + 2 * v23;
        break;
      }
      v10 = (KnownGameList *)((char *)v21 + 2);
      v9 = v23 + 1;
      v21 = v10;
      ++v23;
      if ( !*(_WORD *)v10 )
        break;
    }
  }
  __free_locale(Locale);
  return v6;
}
