/*
 * XREFs of ?_TBStyleForPidl@CMenuSFToolbar@@MAEJPBU_ITEMID_CHILD@@PAK11PAH@Z @ 0x69CE5EC0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetInfo@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUtagSMINFO@@@Z @ 0x69CE485D (-_GetInfo@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUtagSMINFO@@@Z.c)
 */

int __thiscall CMenuSFToolbar::_TBStyleForPidl(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        int *a6)
{
  int v6; // edi
  int v7; // esi
  __int16 dwFlags; // cx
  struct tagSMINFO v11; // [esp+1Ch] [ebp-14h] BYREF

  *a4 = 4;
  *a5 = 0;
  v6 = 1;
  *a6 = -1;
  v7 = 40;
  if ( ((unsigned int)a2 & 0xFFFF0000) == 0 )
  {
    if ( (unsigned int)a2 < 2 )
    {
      *a5 = 4;
    }
    else
    {
      if ( a2 != (const struct _ITEMID_CHILD *)2 )
        goto LABEL_17;
      v7 = 41;
    }
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
  v11.dwMask = 7;
  if ( CMenuSFToolbar::_GetInfo(this, a2, &v11) >= 0 )
  {
    dwFlags = v11.dwFlags;
    v7 = ~(16 * LOBYTE(v11.dwFlags)) & 0x20 | 8;
    *a5 = v11.dwFlags;
    if ( (v11.dwType & 1) != 0 )
      v7 |= 1u;
    if ( (dwFlags & 1) != 0 )
      *a6 = v11.iIcon;
    if ( (dwFlags & 0x400) != 0 && (*(_DWORD *)(*((_DWORD *)this + 69) + 188) & 0x200000) == 0 )
    {
      *a4 |= 8u;
      *((_DWORD *)this + 85) |= 1u;
    }
    if ( (dwFlags & 0x80u) != 0 )
      *a4 |= 8u;
    goto LABEL_16;
  }
LABEL_17:
  *a3 = v7;
  return v6;
}
