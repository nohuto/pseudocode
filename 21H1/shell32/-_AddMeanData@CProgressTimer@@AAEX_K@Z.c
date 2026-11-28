/*
 * XREFs of ?_AddMeanData@CProgressTimer@@AAEX_K@Z @ 0x69BC0E24
 * Callers:
 *     ?_ComputeResults@CProgressTimer@@AAEHPAUPROGRESS_RESULTS@1@@Z @ 0x69BC18EC (-_ComputeResults@CProgressTimer@@AAEHPAUPROGRESS_RESULTS@1@@Z.c)
 * Callees:
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?ULongLongAdd@@YGJ_K0PA_K@Z @ 0x69A83D38 (-ULongLongAdd@@YGJ_K0PA_K@Z.c)
 */

void __thiscall CProgressTimer::_AddMeanData(CProgressTimer *this, unsigned __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // edx
  unsigned int v5; // ecx
  unsigned int v6; // edi
  unsigned int v7; // edx
  unsigned int v8; // eax
  unsigned int v9; // ebx
  unsigned __int64 v10; // rax
  int v11; // ecx
  unsigned __int64 *v12; // [esp+0h] [ebp-1Ch]
  __int64 v13; // [esp+Ch] [ebp-10h] BYREF
  unsigned int v14; // [esp+14h] [ebp-8h]
  unsigned int v15; // [esp+18h] [ebp-4h]

  v3 = *((_DWORD *)this + 2210);
  v4 = (*((_DWORD *)this + 2211) + 1) % 0x64u;
  v5 = *((_DWORD *)this + 2212);
  v6 = v4;
  v7 = *((_DWORD *)this + 2213);
  *((_DWORD *)this + 2211) = v6;
  if ( v3 >= 0x64 )
  {
    if ( ULongLongAdd(&v13, __PAIR64__(v7, v5) - *((_QWORD *)this + v6 + 1005), a2, v12) >= 0 )
      *((_QWORD *)this + 1106) = v13;
  }
  else
  {
    v15 = v6;
    *((_DWORD *)this + 2210) = ++v3;
    if ( ULongLongAdd(&v13, __PAIR64__(v7, v5), a2, v12) >= 0 )
    {
      *((_QWORD *)this + 1106) = v13;
      v14 = 3;
      v15 = v6;
      if ( v6 % 3 == 2 )
      {
        v15 = v6;
        if ( v3 <= v6 + 1 )
        {
          v8 = (v6 - 2) / v14;
          *((_QWORD *)this + 1106) = v13 - *((_QWORD *)this + v8 + 1005);
          *((_DWORD *)this + 2 * v8 + 2010) = 0;
          *((_DWORD *)this + 2 * v8 + 2011) = 0;
          v3 = --*((_DWORD *)this + 2210);
          v15 = *((_DWORD *)this + 2211);
        }
      }
    }
    v6 = v15;
  }
  v10 = *((_QWORD *)this + 1106) / (unsigned __int64)v3;
  v9 = v10;
  LODWORD(v10) = 0;
  if ( HIDWORD(v10) || (v11 = 1, v9 > 1) )
  {
    v11 = v9;
    LODWORD(v10) = HIDWORD(v10);
  }
  *((_DWORD *)this + 2215) = v10;
  *((_DWORD *)this + 2214) = v11;
  *((_QWORD *)this + v6 + 1005) = a2;
}
