/*
 * XREFs of ?_GetGVILabel@CMtPtRemote@@EAEHPAGK@Z @ 0x69C52720
 * Callers:
 *     ?_GetGVILabelOrMixedCaseFromReg@CMtPtRemote@@EAEHPAGK@Z @ 0x69C52770 (-_GetGVILabelOrMixedCaseFromReg@CMtPtRemote@@EAEHPAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ @ 0x69C52BB7 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ.c)
 */

int __thiscall CMtPtRemote::_GetGVILabel(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  int v4; // ebx
  int v5; // eax
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v8; // [esp+4h] [ebp-8h]

  v4 = 0;
  *a2 = 0;
  if ( CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
  {
    v5 = *((_DWORD *)this + 139);
    if ( *(_DWORD *)(v5 + 144) )
      LOBYTE(v4) = StringCchCopyW(a3, (char *)a2, (unsigned __int16 *)(v5 + 4), v7, v8) >= 0;
  }
  return v4;
}
