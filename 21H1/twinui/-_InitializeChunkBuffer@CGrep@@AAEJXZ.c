/*
 * XREFs of ?_InitializeChunkBuffer@CGrep@@AAEJXZ @ 0x10311191
 * Callers:
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x1030C7A8 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 * Callees:
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x10307484 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 */

int __thiscall CGrep::_InitializeChunkBuffer(CGrep *this)
{
  int v2; // eax
  int v3; // edx
  int v4; // edi
  unsigned int v5; // ecx
  unsigned int v6; // edx
  int v7; // edi
  void **v8; // edi
  int v9; // ebx
  int v10; // ecx
  char *v11; // edx
  size_t v13; // [esp-4h] [ebp-10h]

  v2 = *((_DWORD *)this + 26);
  if ( !v2 )
    v2 = 255;
  *((_DWORD *)this + 30) = v2;
  v3 = 0;
  *((_DWORD *)this + 33) = 0;
  if ( !*((_DWORD *)this + 15) )
  {
    if ( *((_DWORD *)this + 27) )
    {
      *((_DWORD *)this + 27) = 0;
    }
    else
    {
      v3 = 1;
      *((_DWORD *)this + 33) = 1;
    }
  }
  v4 = *((_DWORD *)this + 13);
  v5 = 0;
  *((_DWORD *)this + 37) = 0;
  if ( v4 )
  {
    v5 = v4 - 1;
    *((_DWORD *)this + 37) = v4 - 1;
  }
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  if ( v3 )
  {
    v6 = *((_DWORD *)this + 32);
    v7 = *((_DWORD *)this + 31);
    if ( v6 >= v5 )
      v7 += 2 * (v6 - v5);
    else
      v5 = *((_DWORD *)this + 32);
    v2 += v5;
    *((_DWORD *)this + 34) = v7;
    *((_DWORD *)this + 35) = v5;
    *((_DWORD *)this + 30) = v2;
  }
  v8 = (void **)((char *)this + 112);
  v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v5, 64, v2 + 1, (_DWORD *)this + 28);
  if ( v9 >= 0 )
  {
    v10 = *((_DWORD *)this + 33);
    if ( v10 )
    {
      LODWORD(v13) = 2 * *((_DWORD *)this + 35);
      memcpy(*v8, *((const void **)this + 34), v13);
      v10 = *((_DWORD *)this + 33);
      *((_DWORD *)this + 29) = *((_DWORD *)this + 35);
    }
    *((_DWORD *)this + 39) = 0;
    v11 = (char *)*v8;
    *((_DWORD *)this + 38) = *v8;
    if ( v10 )
      *((_DWORD *)this + 38) = &v11[2 * *((_DWORD *)this + 35)];
  }
  return v9;
}
