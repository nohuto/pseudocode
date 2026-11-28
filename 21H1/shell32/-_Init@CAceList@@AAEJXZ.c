/*
 * XREFs of ?_Init@CAceList@@AAEJXZ @ 0x6991A4FE
 * Callers:
 *     ?_InitFromAcl@CAceList@@AAEJPAU_ACL@@@Z @ 0x6991A174 (-_InitFromAcl@CAceList@@AAEJPAU_ACL@@@Z.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

int __thiscall CAceList::_Init(CAceList *this)
{
  HDPA v2; // eax
  HDPA v3; // eax
  HDPA v4; // eax

  v2 = DPA_Create(5);
  *(_DWORD *)this = v2;
  if ( !v2 )
    return -2147024882;
  v3 = DPA_Create(5);
  *((_DWORD *)this + 1) = v3;
  if ( !v3 )
    return -2147024882;
  v4 = DPA_Create(5);
  *((_DWORD *)this + 2) = v4;
  return v4 != 0 ? 0 : -2147024882;
}
