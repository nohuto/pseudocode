/*
 * XREFs of ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x180061544
 * Callers:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18006031C (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 * Callees:
 *     ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x180061670 (-GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA-BUtagPOINT@@J@Z.c)
 *     floor @ 0x180115140 (floor.c)
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPositionOnWorkArea(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5)
{
  int v9; // ecx
  float v10; // xmm1_4
  float v11; // xmm7_4
  bool v12; // zf
  float v13; // xmm7_4
  __int64 result; // rax
  int v15; // [rsp+40h] [rbp+8h] BYREF
  int v16; // [rsp+44h] [rbp+Ch]

  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  IconLayoutEngine::GetPhysicalIconOffsetForWorkArea((IconLayoutEngine *)a1, (int)&v15);
  v9 = a3[4] * *(_DWORD *)(a1 + 180);
  v10 = (float)(*a5 - *a3 - v15) / (float)(a3[4] * *(_DWORD *)(a1 + 176) / 96);
  v11 = (float)(a5[1] - a3[1] - v16);
  *(float *)a2 = v10;
  v12 = *(_BYTE *)(a1 + 220) == 0;
  v13 = v11 / (float)(v9 / 96);
  *(float *)(a2 + 4) = v13;
  if ( !v12 || *(_BYTE *)(a1 + 221) )
  {
    *(float *)a2 = (float)(int)floor(v10 + 0.5);
    *(float *)(a2 + 4) = (float)(int)floor(v13 + 0.5);
  }
  result = a2;
  *(_DWORD *)(a2 + 8) = a4;
  return result;
}
