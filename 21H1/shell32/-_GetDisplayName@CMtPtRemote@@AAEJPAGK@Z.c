/*
 * XREFs of ?_GetDisplayName@CMtPtRemote@@AAEJPAGK@Z @ 0x69C5267A
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UAEJPAGKPAH@Z @ 0x69C52170 (-GetLabel@CMtPtRemote@@UAEJPAGKPAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathGetPathDisplayName@12 @ 0x69AAC0A0 (_PathGetPathDisplayName@12.c)
 *     ?GetRemotePath@CMtPtRemote@@UAEJPAGK@Z @ 0x69C52240 (-GetRemotePath@CMtPtRemote@@UAEJPAGK@Z.c)
 */

int __thiscall CMtPtRemote::_GetDisplayName(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  int result; // eax
  unsigned __int16 v4[260]; // [esp+4h] [ebp-20Ch] BYREF

  *a2 = 0;
  result = CMtPtRemote::GetRemotePath(this, v4, 0x104u);
  if ( result >= 0 )
    return PathGetPathDisplayName((int)v4, (char *)a2, a3);
  return result;
}
