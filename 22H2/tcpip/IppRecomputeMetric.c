/*
 * XREFs of IppRecomputeMetric @ 0x1C008BC04
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C008B8A0 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BD64 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateSubInterface @ 0x1C015052C (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C0150980 (IppDeleteSubInterface.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C008C8A0 (IppNotifyInterfaceChange.c)
 */

__int64 __fastcall IppRecomputeMetric(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // esi
  unsigned int v3; // r11d
  int v5; // edx
  bool v6; // bp
  int v7; // r14d
  _QWORD *v8; // rdi
  _QWORD *v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  _QWORD *v12; // r8
  __int64 v13; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 48);
  v2 = 0;
  v3 = 0;
  v5 = *(_DWORD *)(v1 + 28);
  v6 = *(_DWORD *)(v1 + 32) == 1 || v5 == 1 || (unsigned int)(v5 - 8) <= 1;
  v7 = *(_DWORD *)(a1 + 416);
  v8 = (_QWORD *)(a1 + 368);
  v9 = *(_QWORD **)(a1 + 368);
  while ( v9 != v8 )
  {
    v10 = *(v9 - 3);
    v11 = *(_QWORD *)(v10 + 16) >> 1;
    if ( !v6 )
      v11 = *(_QWORD *)(v10 + 16);
    if ( v5 == 1 || v5 <= 9 && v5 > 7 )
      v12 = &IpWirelessMediumSpeedMetric;
    else
      v12 = &IpWiredMediumSpeedMetric;
    v13 = 0LL;
    if ( v11 < v12[1] )
    {
      do
        v13 = (unsigned int)(v13 + 1);
      while ( v11 < v12[2 * (unsigned int)v13 + 1] );
    }
    v9 = (_QWORD *)*v9;
    v2 += LODWORD(v12[2 * v13]);
    ++v3;
  }
  if ( v3 )
    result = v2 / v3;
  else
    result = 1LL;
  *(_DWORD *)(a1 + 416) = result;
  if ( v7 != (_DWORD)result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL));
    return IppNotifyInterfaceChange(a1, 0, 0, 0, 9);
  }
  return result;
}
