/*
 * XREFs of ?_CalculateN@@YGNIIKPAVIUASession@@@Z @ 0x69939975
 * Callers:
 *     ?_Calculate_r0@CUACount@@IAEMXZ @ 0x698E046B (-_Calculate_r0@CUACount@@IAEMXZ.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z @ 0x69917ADE (-_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetTotalLaunches@CUASession@@UAEIXZ @ 0x69939B20 (-GetTotalLaunches@CUASession@@UAEIXZ.c)
 *     ?GetTotalSwitches@CUASession@@UAEIXZ @ 0x69939B30 (-GetTotalSwitches@CUASession@@UAEIXZ.c)
 */

double __userpurge _CalculateN@<st0>(
        unsigned int a1@<edx>,
        unsigned int a2@<ecx>,
        unsigned int a3,
        CUASession *a4,
        unsigned int a5,
        struct IUASession *a6)
{
  unsigned int v6; // ebx
  unsigned int (__thiscall *v7)(CUASession *__hidden); // esi
  int TotalSwitches; // eax
  double v9; // st7
  unsigned int (__thiscall *v10)(CUASession *__hidden); // esi
  unsigned int v11; // eax
  double v12; // st7
  double v13; // st6
  double v14; // rt0
  double v15; // st6
  unsigned int (__thiscall *v16)(CUASession *__hidden); // esi
  int TotalLaunches; // eax
  unsigned int (__thiscall *v18)(CUASession *__hidden); // esi
  unsigned int v19; // eax
  double v20; // st7
  double v21; // st7
  double v22; // st7
  float v24; // [esp+Ch] [ebp-10h]
  float v26; // [esp+10h] [ebp-Ch]
  float v28; // [esp+14h] [ebp-8h]
  float v29; // [esp+14h] [ebp-8h]
  float v30; // [esp+18h] [ebp-4h]
  float v31; // [esp+18h] [ebp-4h]
  float v32; // [esp+18h] [ebp-4h]
  float v33; // [esp+18h] [ebp-4h]
  float v34; // [esp+18h] [ebp-4h]
  float v35; // [esp+18h] [ebp-4h]

  v6 = 1;
  if ( (*(int (__thiscall **)(CUASession *))(*(_DWORD *)a4 + 28))(a4) )
    v6 = (*(int (__thiscall **)(CUASession *))(*(_DWORD *)a4 + 28))(a4);
  v7 = *(unsigned int (__thiscall **)(CUASession *__hidden))(*(_DWORD *)a4 + 20);
  if ( v7 == CUASession::GetTotalSwitches )
    TotalSwitches = CUASession::GetTotalSwitches(a4);
  else
    TotalSwitches = v7(a4);
  v9 = 0.0;
  if ( TotalSwitches )
  {
    v10 = *(unsigned int (__thiscall **)(CUASession *__hidden))(*(_DWORD *)a4 + 20);
    if ( v10 == CUASession::GetTotalSwitches )
      v11 = CUASession::GetTotalSwitches(a4);
    else
      v11 = v10(a4);
    v30 = (float)v6;
    v12 = v30;
    v13 = v30;
    v31 = (float)v11;
    v14 = v13 / v31;
    v15 = v12;
    v9 = v14;
  }
  else
  {
    v35 = (float)v6;
    v15 = v35;
  }
  v24 = v9;
  v16 = *(unsigned int (__thiscall **)(CUASession *__hidden))(*(_DWORD *)a4 + 12);
  if ( v16 == CUASession::GetTotalLaunches )
    TotalLaunches = CUASession::GetTotalLaunches(a4);
  else
    TotalLaunches = v16(a4);
  if ( TotalLaunches )
  {
    v18 = *(unsigned int (__thiscall **)(CUASession *__hidden))(*(_DWORD *)a4 + 12);
    if ( v18 == CUASession::GetTotalLaunches )
      v19 = CUASession::GetTotalLaunches(a4);
    else
      v19 = v18(a4);
    v32 = v15;
    v20 = v32;
    v33 = (float)v19;
    v21 = v20 / v33;
  }
  else
  {
    v21 = 0.0;
  }
  v34 = v21;
  v28 = (float)a2;
  v22 = v34 * v28;
  v29 = (float)a3;
  v26 = (float)a1;
  return v22 + v29 + v26 * v24;
}
