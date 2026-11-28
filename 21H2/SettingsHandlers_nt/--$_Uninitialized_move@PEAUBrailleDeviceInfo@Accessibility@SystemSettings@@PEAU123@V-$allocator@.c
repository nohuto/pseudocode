/*
 * XREFs of ??$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x18003AB7C
 * Callers:
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18003733C (--$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@-$vector@UBrailleDev.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move<SystemSettings::Accessibility::BrailleDeviceInfo *,SystemSettings::Accessibility::BrailleDeviceInfo *,std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  _OWORD *result; // rax
  __int64 v4; // r8
  char *v5; // r9
  __int128 v6; // xmm0

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 + 56;
    v5 = (char *)result - a1;
    do
    {
      *(_QWORD *)&v5[v4 - 40] = 0LL;
      *(_QWORD *)&v5[v4 - 32] = 0LL;
      *result = *(_OWORD *)(v4 - 56);
      result[1] = *(_OWORD *)(v4 - 40);
      *(_QWORD *)(v4 - 40) = 0LL;
      result += 8;
      *(_QWORD *)(v4 - 32) = 7LL;
      *(_WORD *)(v4 - 56) = 0;
      *(_QWORD *)&v5[v4 - 8] = 0LL;
      *(_QWORD *)&v5[v4] = 0LL;
      *(_OWORD *)&v5[v4 - 24] = *(_OWORD *)(v4 - 24);
      *(_OWORD *)&v5[v4 - 8] = *(_OWORD *)(v4 - 8);
      *(_QWORD *)(v4 - 8) = 0LL;
      *(_QWORD *)v4 = 7LL;
      *(_WORD *)(v4 - 24) = 0;
      *(_QWORD *)&v5[v4 + 24] = 0LL;
      *(_QWORD *)&v5[v4 + 32] = 0LL;
      v6 = *(_OWORD *)(v4 + 8);
      v4 += 128LL;
      *(_OWORD *)&v5[v4 - 120] = v6;
      *(_OWORD *)&v5[v4 - 104] = *(_OWORD *)(v4 - 104);
      *(_QWORD *)(v4 - 104) = 0LL;
      *(_QWORD *)(v4 - 96) = 7LL;
      *(_WORD *)(v4 - 120) = 0;
      *(_QWORD *)&v5[v4 - 72] = 0LL;
      *(_QWORD *)&v5[v4 - 64] = 0LL;
      *(_OWORD *)&v5[v4 - 88] = *(_OWORD *)(v4 - 88);
      *(_OWORD *)&v5[v4 - 72] = *(_OWORD *)(v4 - 72);
      *(_QWORD *)(v4 - 72) = 0LL;
      *(_QWORD *)(v4 - 64) = 7LL;
      *(_WORD *)(v4 - 88) = 0;
    }
    while ( v4 - 56 != a2 );
  }
  return result;
}
