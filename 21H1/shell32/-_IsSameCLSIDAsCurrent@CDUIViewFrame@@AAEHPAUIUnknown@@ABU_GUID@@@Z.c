/*
 * XREFs of ?_IsSameCLSIDAsCurrent@CDUIViewFrame@@AAEHPAUIUnknown@@ABU_GUID@@@Z @ 0x698B69F7
 * Callers:
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AAEJXZ @ 0x698B6A66 (-_UpdateNamespaceID@CDUIViewFrame@@AAEJXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __thiscall CDUIViewFrame::_IsSameCLSIDAsCurrent(CDUIViewFrame *this, struct IUnknown *a2, const struct _GUID *a3)
{
  int v3; // ebx
  size_t v5; // [esp-4h] [ebp-24h]
  const struct _GUID *v6; // [esp+0h] [ebp-20h]
  const struct _GUID *v7; // [esp+4h] [ebp-1Ch]
  _BYTE Buf1[16]; // [esp+Ch] [ebp-14h] BYREF

  v3 = 0;
  memset(Buf1, 0, sizeof(Buf1));
  if ( (int)IUnknown_GetClassID(a2, Buf1) >= 0 )
  {
    LODWORD(v5) = 16;
    if ( memcmp(Buf1, &GUID_NULL, v5) )
      return IsEqualGUID(v6, v7) != 0;
  }
  return v3;
}
