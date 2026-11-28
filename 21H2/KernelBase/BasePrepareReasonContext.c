/*
 * XREFs of BasePrepareReasonContext @ 0x18008EA08
 * Callers:
 *     SetWaitableTimer @ 0x180028E90 (SetWaitableTimer.c)
 *     SetWaitableTimerEx @ 0x180067CF0 (SetWaitableTimerEx.c)
 * Callees:
 *     GetModuleFileNameW @ 0x180063380 (GetModuleFileNameW.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

__int64 __fastcall BasePrepareReasonContext(__int64 a1, _QWORD *a2)
{
  SIZE_T v2; // r8
  size_t v5; // rbp
  int v6; // eax
  _DWORD *Heap; // rax
  _DWORD *v8; // rsi
  unsigned int v9; // ebx
  DWORD ModuleFileNameW; // eax
  _OWORD *v12; // r14
  int v13; // eax
  _WORD *v14; // r10
  _WORD *v15; // rax
  __int64 v16; // r8
  signed int v17; // edx
  __int16 v18; // cx
  unsigned int v19; // r11d
  int v20; // ecx
  _WORD *v21; // rbp
  __int64 v22; // rdx
  __int64 v23; // r10
  _WORD *v24; // rax
  signed int v25; // ecx
  __int16 v26; // r8
  WCHAR Filename[264]; // [rsp+20h] [rbp-258h] BYREF

  v2 = 40LL;
  v5 = 0LL;
  if ( a1 )
  {
    v6 = *(_DWORD *)(a1 + 4);
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)a1 || (v6 & 7) == 0 || (v6 & 0x7FFFFFF8) != 0 )
        return (unsigned int)-1073741811;
      if ( (v6 & 2) == 0 )
        goto LABEL_3;
      if ( *(_DWORD *)(a1 + 16) > 0xFFFFu )
        return (unsigned int)-1073741811;
      ModuleFileNameW = GetModuleFileNameW(*(HMODULE *)(a1 + 8), Filename, 0x104u);
      if ( !ModuleFileNameW || ModuleFileNameW == 260LL )
        return (unsigned int)-1073741811;
      v5 = 2LL * ModuleFileNameW + 2;
      v2 = 16LL * *(unsigned int *)(a1 + 20) + 40 + ((2LL * ModuleFileNameW + 9) & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
LABEL_3:
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  v8 = Heap;
  if ( !Heap )
    return (unsigned int)-1073741670;
  if ( a1 && *(int *)(a1 + 4) >= 0 )
  {
    v12 = Heap + 2;
    *Heap = *(_DWORD *)a1;
    v13 = *(_DWORD *)(a1 + 4);
    v8[1] = v13;
    if ( (v13 & 1) != 0 )
    {
      v14 = *(_WORD **)(a1 + 8);
      v9 = -1073741811;
      *v12 = 0LL;
      if ( !v14 )
        goto LABEL_46;
      v15 = v14;
      v16 = 0x7FFFLL;
      do
      {
        if ( !*v15 )
          break;
        ++v15;
        --v16;
      }
      while ( v16 );
      v17 = v16 == 0 ? 0xC000000D : 0;
      if ( v16 )
      {
        if ( v8 == (_DWORD *)-8LL )
        {
          v17 = -1073741811;
        }
        else
        {
          v18 = 2 * (v16 != 0 ? 0x7FFF - v16 : 0);
          *((_QWORD *)v8 + 2) = v14;
          *(_WORD *)v12 = v18;
          *((_WORD *)v8 + 5) = v18 + 2;
        }
      }
      if ( v17 >= 0 )
      {
LABEL_46:
        if ( *(_WORD *)v12 )
          goto LABEL_7;
      }
    }
    else
    {
      memcpy_0(v8 + 10, Filename, v5);
      *((_QWORD *)v8 + 2) = v8 + 10;
      *((_WORD *)v8 + 5) = v5;
      *(_WORD *)v12 = v5 - 2;
      v19 = 0;
      *((_WORD *)v8 + 12) = *(_WORD *)(a1 + 16);
      v20 = *(_DWORD *)(a1 + 20);
      v8[7] = v20;
      *((_QWORD *)v8 + 4) = ((unsigned __int64)v8 + v5 + 47) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( !v20 )
        goto LABEL_7;
      v9 = -1073741811;
      while ( 1 )
      {
        v21 = *(_WORD **)(*(_QWORD *)(a1 + 24) + 8LL * v19);
        v22 = *((_QWORD *)v8 + 4) + 16LL * v19;
        *(_OWORD *)v22 = 0LL;
        if ( v21 )
        {
          v23 = 0x7FFFLL;
          v24 = v21;
          do
          {
            if ( !*v24 )
              break;
            ++v24;
            --v23;
          }
          while ( v23 );
          v25 = v23 == 0 ? 0xC000000D : 0;
          if ( v23 )
          {
            if ( v22 )
            {
              v26 = 2 * (v23 != 0 ? 0x7FFF - v23 : 0);
              *(_QWORD *)(v22 + 8) = v21;
              *(_WORD *)v22 = v26;
              *(_WORD *)(v22 + 2) = v26 + 2;
            }
            else
            {
              v25 = -1073741811;
            }
          }
          if ( v25 < 0 )
            break;
        }
        if ( ++v19 >= v8[7] )
          goto LABEL_7;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    return v9;
  }
  *Heap = 0;
  Heap[1] = 0x80000000;
LABEL_7:
  *a2 = v8;
  return 0;
}
