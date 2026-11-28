/*
 * XREFs of ?_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z @ 0x69B2C7AD
 * Callers:
 *     ?Update@COperationStatusTileProgressTimer@@QAEJ_K00000N@Z @ 0x69B21A07 (-Update@COperationStatusTileProgressTimer@@QAEJ_K00000N@Z.c)
 * Callees:
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AAEXW4AlertTimerOptions@1@@Z @ 0x69B22367 (-_AlertTimer@COperationStatusTileProgressTimer@@AAEXW4AlertTimerOptions@1@@Z.c)
 *     ?_HasCompletedWork@COperationStatusTileProgressTimer@@AAE_N_K@Z @ 0x69B25BF4 (-_HasCompletedWork@COperationStatusTileProgressTimer@@AAE_N_K@Z.c)
 *     ?_UpdateFirstEstimateIfNeeded@COperationStatusTileProgressTimer@@AAEX_K@Z @ 0x69B2B80A (-_UpdateFirstEstimateIfNeeded@COperationStatusTileProgressTimer@@AAEX_K@Z.c)
 *     ?_UpdateStartFlagIfNeeded@COperationStatusTileProgressTimer@@AAEXW4CalculatingStates@1@@Z @ 0x69B2BF0A (-_UpdateStartFlagIfNeeded@COperationStatusTileProgressTimer@@AAEXW4CalculatingStates@1@@Z.c)
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AAEXXZ @ 0x69B2C3C0 (-_UpdateSustainedState@COperationStatusTileProgressTimer@@AAEXXZ.c)
 *     s_EnsureValueIsWithinBounds @ 0x69B2D30A (s_EnsureValueIsWithinBounds.c)
 */

void __thiscall COperationStatusTileProgressTimer::_UpdateTimerState(
        COperationStatusTileProgressTimer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        double a8)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v10; // kr00_8
  unsigned __int64 v11; // kr08_8
  unsigned __int8 v12; // bl
  unsigned int v13; // edx
  unsigned int v14; // esi
  bool v15; // al
  double v16; // st6
  unsigned int v17; // ecx
  double v18; // st7
  double v19; // st5
  double v20; // st7
  double v21; // st6
  double v22; // st5
  double v23; // st7
  unsigned int v24; // eax
  double v25; // st6
  double v26; // st5
  double v27; // rt1
  double v28; // st6
  unsigned int v29; // edx
  double v30; // st7
  char v31; // cl
  int v32; // [esp+2Ch] [ebp-14h]
  double v33; // [esp+30h] [ebp-10h]
  unsigned int v34; // [esp+34h] [ebp-Ch]
  unsigned int v35; // [esp+34h] [ebp-Ch]
  bool v36; // [esp+3Ch] [ebp-4h]
  bool v37; // [esp+3Dh] [ebp-3h]
  bool v38; // [esp+3Eh] [ebp-2h]
  bool v39; // [esp+3Fh] [ebp-1h]

  v39 = 1;
  v38 = 1;
  TickCount64 = GetTickCount64();
  v10 = TickCount64;
  v32 = TickCount64;
  if ( *((_QWORD *)this + 6) >= TickCount64 )
    goto LABEL_42;
  v11 = TickCount64 - *((_QWORD *)this + 6);
  v12 = 0;
  if ( *((_BYTE *)this + 155) )
  {
    if ( !*((_BYTE *)this + 156) )
      *((_QWORD *)this + 18) += v11;
    LOBYTE(TickCount64) = 1;
    *((_DWORD *)this + 12) = v10;
    v31 = 1;
    *((_DWORD *)this + 13) = HIDWORD(TickCount64);
  }
  else
  {
    if ( !a2 )
      goto LABEL_42;
    v13 = a2;
    if ( HIDWORD(a2) > HIDWORD(a3) )
      goto LABEL_42;
    v14 = HIDWORD(a2);
    if ( HIDWORD(a2) >= HIDWORD(a3) && (unsigned int)a2 > (unsigned int)a3 )
      goto LABEL_42;
    if ( !a3 || !a4 && !a6 )
      goto LABEL_42;
    v37 = a2 == *((_QWORD *)this + 7) && v11 > 0x1388;
    v15 = a2 < *((_QWORD *)this + 7);
    *((_BYTE *)this + 154) = v15;
    if ( v15 )
    {
      COperationStatusTileProgressTimer::_AlertTimer(this, 0);
      v13 = a2;
      *((_DWORD *)this + 12) = v32;
      *((_QWORD *)this + 7) = a2;
      *((_DWORD *)this + 13) = HIDWORD(v10);
    }
    else if ( *((_DWORD *)this + 1) && (COperationStatusTileProgressTimer::_HasCompletedWork(this, a2) || v37) )
    {
      v16 = *((double *)this + 9);
      v17 = *((_DWORD *)this + 20) + 1;
      v34 = *((_DWORD *)this + 21);
      v18 = *((double *)this + 8) + (a8 - *((double *)this + 8)) * v16;
      v19 = *((double *)this + 11);
      *((_DWORD *)this + 20) = v17;
      if ( v17 < v34 )
        v16 = v16 + v19;
      *((double *)this + 9) = v16;
      *((double *)this + 8) = v18;
      v36 = v17 < v34;
      v39 = v17 < v34;
      if ( v18 > 0.0 )
      {
        v39 = v17 < v34;
        if ( v17 >= v34 )
        {
          COperationStatusTileProgressTimer::_UpdateSustainedState(this);
          v20 = (double)(1000 * (a3 - a2)) / *((double *)this + 8);
          v33 = v20;
          v21 = *((double *)this + 12);
          if ( v21 > 0.0 )
          {
            v22 = v20;
            v23 = *((double *)this + 14);
            v24 = *((_DWORD *)this + 30) + 1;
            v25 = v21 + (v22 - v21) * v23;
            v33 = v25;
            v26 = *((double *)this + 16);
            *((_DWORD *)this + 30) = v24;
            if ( v24 < *((_DWORD *)this + 31) )
              v23 = v23 + v26;
            v27 = v25;
            v28 = v23;
            v20 = v27;
            v38 = v24 < *((_DWORD *)this + 31);
            *((double *)this + 14) = v28;
          }
          s_EnsureValueIsWithinBounds(v20, 1.0, 86400001.0);
          *((double *)this + 12) = v20;
          v30 = v33 + 0.5;
          v35 = 0;
          if ( v30 >= 9.223372036854776e18 )
          {
            v30 = v30 - 9.223372036854776e18;
            if ( v30 < 9.223372036854776e18 )
              v35 = v29;
          }
          *((_QWORD *)this + 13) = __PAIR64__(v35, 0) + (unsigned __int64)v30;
          COperationStatusTileProgressTimer::_UpdateFirstEstimateIfNeeded(
            this,
            __PAIR64__(v35, 0) + (unsigned __int64)v30);
          v14 = HIDWORD(a2);
          v13 = a2;
          v39 = v36;
        }
      }
    }
    if ( COperationStatusTileProgressTimer::_HasCompletedWork(this, __PAIR64__(v14, v13)) || v37 )
    {
      ++*((_DWORD *)this + 1);
      *((_DWORD *)this + 12) = v32;
      *((_DWORD *)this + 13) = HIDWORD(v10);
      LOBYTE(TickCount64) = v39;
      *((_DWORD *)this + 14) = HIDWORD(TickCount64);
      *((_DWORD *)this + 15) = v10;
      if ( v39 )
        goto LABEL_42;
      v31 = v38;
      if ( v38 )
        goto LABEL_42;
      ++*((_DWORD *)this + 2);
    }
    else
    {
      LOBYTE(TickCount64) = v39;
      v31 = v38;
    }
  }
  if ( (_BYTE)TickCount64 || v31 )
LABEL_42:
    v12 = 1;
  *((_BYTE *)this + 152) = v12;
  COperationStatusTileProgressTimer::_UpdateStartFlagIfNeeded(this, v12);
}
