/*
 * XREFs of ?_TBStyleForPidl@CMenuSFToolbar@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z @ 0x180571980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z @ 0x18056FCEC (-_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_TBStyleForPidl(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        int *a6)
{
  unsigned int v6; // ebx
  int v10; // esi
  __int16 dwFlags; // dx
  char dwType; // al
  char v13; // cl
  int v14; // ecx
  struct tagSMINFO v16; // [rsp+20h] [rbp-58h] BYREF

  v6 = 1;
  *a4 = 4;
  v10 = 40;
  *a5 = 0;
  *a6 = -1;
  if ( (unsigned __int64)a2 < 0x10000 )
  {
    if ( (unsigned __int64)a2 < 2 )
    {
      *a5 = 4;
    }
    else
    {
      if ( a2 != (const struct _ITEMID_CHILD *)2 )
        goto LABEL_17;
      v10 = 41;
    }
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
  v16.dwMask = 7;
  if ( (int)CMenuSFToolbar::_GetInfo(this, a2, &v16) >= 0 )
  {
    dwFlags = v16.dwFlags;
    dwType = v16.dwType;
    v13 = ~(16 * LOBYTE(v16.dwFlags));
    *a5 = v16.dwFlags;
    v14 = v13 & 0x20 | 8;
    v10 = v14 | 1;
    if ( (dwType & 1) == 0 )
      v10 = v14;
    if ( (dwFlags & 1) != 0 )
      *a6 = v16.iIcon;
    if ( (dwFlags & 0x400) != 0 && (*(_DWORD *)(*((_QWORD *)this + 52) + 336LL) & 0x200000) == 0 )
    {
      *a4 |= 8u;
      *((_DWORD *)this + 124) |= 1u;
    }
    if ( (dwFlags & 0x80u) != 0 )
      *a4 |= 8u;
    goto LABEL_16;
  }
LABEL_17:
  *a3 = v10;
  return v6;
}
