/*
 * XREFs of ?_GetNameForFctCall@CMtPtLocal@@EAEPBGXZ @ 0x69B58D10
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

const unsigned __int16 *__thiscall CMtPtLocal::_GetNameForFctCall(CMtPtLocal *this)
{
  int v1; // edx

  if ( CMtPtLocal::CanUseVolume(this) )
    return *(const unsigned __int16 **)(*(_DWORD *)(v1 + 556) + 4);
  else
    return (const unsigned __int16 *)(v1 + 32);
}
