/*
 * XREFs of ?GetGameEntryAttribs@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N11111PAGPAK@Z @ 0x100E5FDF
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ @ 0x100E5606 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ.c)
 *     ?IsGameEnabled@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N@Z @ 0x101DFC35 (-IsGameEnabled@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetAttribute@CGameEntry@@UAGJKPAKPAUAttributeValue@KnownGameList@@@Z @ 0x100E7210 (-GetAttribute@CGameEntry@@UAGJKPAKPAUAttributeValue@KnownGameList@@@Z.c)
 *     ?GetAttributeCount@CGameEntry@@UAGJPAG@Z @ 0x100E7290 (-GetAttributeCount@CGameEntry@@UAGJPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __thiscall IsGameManager::GetGameEntryAttribs(
        IsGameManager *this,
        struct KnownGameList::IGameEntry *a2,
        bool *a3,
        bool *a4,
        bool *a5,
        bool *a6,
        bool *a7,
        bool *a8,
        unsigned __int16 *a9,
        unsigned int *a10)
{
  unsigned int v10; // ebx
  int (__stdcall *v11)(CGameEntry *__hidden, unsigned __int16 *); // esi
  int AttributeCount; // eax
  int v13; // esi
  unsigned int v14; // ecx
  bool i; // cf
  int (*v16)(CGameEntry *__hidden, unsigned int, unsigned int *, struct KnownGameList::AttributeValue *); // esi
  int Attribute; // eax
  bool *v19; // ecx
  int v20; // edx
  unsigned int v21; // [esp+0h] [ebp-24h]
  const char *v22; // [esp+4h] [ebp-20h]
  int v23; // [esp+8h] [ebp-1Ch]
  int v24; // [esp+Ch] [ebp-18h] BYREF
  int v25; // [esp+10h] [ebp-14h]
  unsigned int v26; // [esp+14h] [ebp-10h]
  unsigned int v27; // [esp+18h] [ebp-Ch]
  unsigned int v28; // [esp+1Ch] [ebp-8h] BYREF
  unsigned __int16 v29; // [esp+20h] [ebp-4h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v10 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  *a8 = 0;
  *a9 = 0;
  v11 = *(int (__stdcall **)(CGameEntry *__hidden, unsigned __int16 *))(*(_DWORD *)a2 + 24);
  if ( v11 == CGameEntry::GetAttributeCount )
    AttributeCount = CGameEntry::GetAttributeCount(a2, &v29);
  else
    AttributeCount = ((int (__thiscall *)(int (__stdcall *)(CGameEntry *__hidden, unsigned __int16 *), struct KnownGameList::IGameEntry *, unsigned __int16 *))v11)(
                       v11,
                       a2,
                       &v29);
  v13 = AttributeCount;
  if ( AttributeCount >= 0 )
  {
    v14 = 0;
    for ( i = v29 != 0; ; i = v27 + 1 < v29 )
    {
      v27 = v14;
      if ( !i )
      {
        *a10 = v10;
        return 0;
      }
      v16 = *(int (**)(CGameEntry *__hidden, unsigned int, unsigned int *, struct KnownGameList::AttributeValue *))(*(_DWORD *)a2 + 32);
      if ( v16 == CGameEntry::GetAttribute )
        Attribute = CGameEntry::GetAttribute(a2, v14, &v28, (struct KnownGameList::AttributeValue *)&v24);
      else
        Attribute = ((int (__thiscall *)(int (*)(CGameEntry *__hidden, unsigned int, unsigned int *, struct KnownGameList::AttributeValue *), struct KnownGameList::IGameEntry *, unsigned int, unsigned int *, int *))v16)(
                      v16,
                      a2,
                      v14,
                      &v28,
                      &v24);
      v13 = Attribute;
      if ( Attribute < 0 )
      {
        v20 = 2217;
        goto LABEL_28;
      }
      if ( (unsigned __int16)v28 == 258 )
        break;
      switch ( (unsigned __int16)v28 )
      {
        case 0x101u:
          if ( v24 )
          {
            v13 = -2147418113;
            v20 = 2227;
            goto LABEL_28;
          }
          v19 = a4;
          goto LABEL_20;
        case 0x100u:
          if ( v24 )
          {
            v13 = -2147418113;
            v20 = 2233;
            goto LABEL_28;
          }
          v19 = a5;
          goto LABEL_20;
        case 0x104u:
          if ( v24 )
          {
            v13 = -2147418113;
            v20 = 2239;
            goto LABEL_28;
          }
          v19 = a6;
          goto LABEL_20;
        case 0x140u:
          if ( v24 )
          {
            v13 = -2147418113;
            v20 = 2245;
            goto LABEL_28;
          }
          v19 = a7;
          goto LABEL_20;
        case 0x143u:
          if ( v24 )
          {
            v13 = -2147418113;
            v20 = 2251;
            goto LABEL_28;
          }
          v19 = a8;
          goto LABEL_20;
        case 1u:
          if ( v24 != 1 )
          {
            v13 = -2147418113;
            v20 = 2257;
            goto LABEL_28;
          }
          v13 = StringCchPrintfW(a9, *a10, L"%*s", v26 >> 1, v25);
          if ( v13 < 0 )
          {
            v20 = 2259;
            goto LABEL_28;
          }
          v10 = v26 >> 1;
          break;
      }
LABEL_16:
      v14 = v27 + 1;
    }
    if ( v24 )
    {
      v13 = -2147418113;
      v20 = 2221;
      goto LABEL_28;
    }
    v19 = a3;
LABEL_20:
    *v19 = v25 != 0;
    goto LABEL_16;
  }
  v20 = 2210;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    v20,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (void *)v13,
    v21,
    v22,
    v23);
  return v13;
}
