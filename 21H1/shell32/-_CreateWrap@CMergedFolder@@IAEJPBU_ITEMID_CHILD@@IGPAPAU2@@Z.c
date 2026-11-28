/*
 * XREFs of ?_CreateWrap@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B66484
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AAEHXZ @ 0x69B65BA0 (-_AcquireObjects@CMergedFolder@@AAEHXZ.c)
 *     ?_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B67DAD (-_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z.c)
 * Callees:
 *     _ILCreate@4 @ 0x6995F71C (_ILCreate@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __thiscall CMergedFolder::_CreateWrap(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *Src,
        __int16 a3,
        unsigned __int16 a4,
        struct _ITEMID_CHILD **a5)
{
  int v5; // edi
  int v6; // ebx
  _DWORD *v7; // eax
  struct _ITEMID_CHILD *v8; // esi
  size_t v10; // [esp-4h] [ebp-10h]

  *a5 = 0;
  v5 = -2147024882;
  v6 = *(unsigned __int16 *)Src;
  v7 = ILCreate((void *)(v6 + 24));
  v8 = (struct _ITEMID_CHILD *)v7;
  if ( v7 )
  {
    v7[1] = 1298625857;
    *(_WORD *)v7 = v6 + 22;
    *((_WORD *)v7 + 1) = 0;
    v7[2] = 4;
    v7[3] = 1;
    *((_WORD *)v7 + 9) = a3;
    if ( v7[2] >= 4u )
      *((_WORD *)v7 + 8) = a4;
    LODWORD(v10) = *(unsigned __int16 *)Src;
    memcpy(v7 + 5, Src, v10);
    if ( *((_DWORD *)v8 + 2) >= 4u )
      *(_WORD *)((char *)v8 + *((unsigned __int16 *)v8 + 10) + 20) = 0;
    v5 = 0;
    *a5 = v8;
  }
  return v5;
}
