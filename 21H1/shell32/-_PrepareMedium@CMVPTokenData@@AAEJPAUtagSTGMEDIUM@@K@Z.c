/*
 * XREFs of ?_PrepareMedium@CMVPTokenData@@AAEJPAUtagSTGMEDIUM@@K@Z @ 0x69B3DB9D
 * Callers:
 *     ?_GetDataAsUnicodeText@CMVPTokenData@@AAEJPBUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69B3BAD7 (-_GetDataAsUnicodeText@CMVPTokenData@@AAEJPBUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69A5C894 (-Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Realloc@CTGlobalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x69B3A6FD (-Realloc@CTGlobalAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 */

int __thiscall CMVPTokenData::_PrepareMedium(void **this, struct tagSTGMEDIUM *a2, void *a3)
{
  int v3; // ecx
  int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-8h]
  unsigned int v7; // [esp+4h] [ebp-4h] BYREF

  v3 = -2147221399;
  if ( (a2->tymed & 1) != 0 )
  {
    if ( a2->hBitmap )
      v4 = CTGlobalAllocPolicy::Realloc(a2->hBitmap, (unsigned int)a3, &v7, v6, (void **)v7);
    else
      v4 = CTGlobalAllocPolicy::Alloc(64, a3, &v7, v6, (void **)v7);
    v3 = v4;
    if ( v4 >= 0 )
      a2->hBitmap = (HBITMAP)v7;
  }
  return v3;
}
