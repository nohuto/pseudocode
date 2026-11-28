/*
 * XREFs of ?GetLabelNoFancy@CMtPtRemote@@UAEJPAGK@Z @ 0x69C521E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ @ 0x69C52BB7 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ.c)
 */

int __thiscall CMtPtRemote::GetLabelNoFancy(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v5; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  if ( CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
    return StringCchCopyW(a3, (char *)a2, (unsigned __int16 *)(*((_DWORD *)this + 139) + 4), v5, savedregs);
  *a2 = 0;
  return -2147467259;
}
