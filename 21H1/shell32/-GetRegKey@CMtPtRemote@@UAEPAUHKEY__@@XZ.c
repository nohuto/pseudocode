/*
 * XREFs of ?GetRegKey@CMtPtRemote@@UAEPAUHKEY__@@XZ @ 0x69C52220
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ @ 0x69C109E0 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ.c)
 *     ?RSDuplicateRootKey@CRegSupport@@UAEPAUHKEY__@@XZ @ 0x69C11540 (-RSDuplicateRootKey@CRegSupport@@UAEPAUHKEY__@@XZ.c)
 */

HKEY __thiscall CMtPtRemote::GetRegKey(CMtPtRemote *this)
{
  int v2; // esi

  v2 = 0;
  if ( CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this) )
    return CRegSupport::RSDuplicateRootKey(this);
  return (HKEY)v2;
}
