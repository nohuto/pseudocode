/*
 * XREFs of ?PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z @ 0x180011D44
 * Callers:
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x180013734 (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Append@CParseBuffer@CRegParser@ATL@@QEAAHPEBGH@Z @ 0x180011C1C (-Append@CParseBuffer@CRegParser@ATL@@QEAAHPEBGH@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CRegParser::PreProcessBuffer(LPCWSTR *this, const WCHAR *a2, unsigned __int16 **a3)
{
  unsigned int v5; // ebx
  __int64 v7; // rax
  int v8; // eax
  unsigned __int64 v9; // rcx
  _WORD *v10; // rax
  bool i; // zf
  const unsigned __int16 *v12; // rdx
  LPWSTR v13; // rdi
  WCHAR v14; // ax
  LPWSTR v15; // rax
  __int64 v16; // rax
  int v17; // eax
  LPCWSTR v18; // r13
  int v19; // r15d
  __int64 v20; // r14
  const unsigned __int16 *v21; // r14
  __int64 v22; // r8
  LPWSTR v23; // rax
  unsigned __int16 *v24; // rcx
  __int64 v25; // [rsp+20h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-41h]
  unsigned __int16 **v27; // [rsp+30h] [rbp-39h]
  __int64 v28; // [rsp+38h] [rbp-31h]
  WCHAR String2[32]; // [rsp+40h] [rbp-29h] BYREF

  v27 = a3;
  v5 = 0;
  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v8 = 2 * v7;
  if ( v8 < 100 )
    v8 = 1000;
  LODWORD(v25) = 0;
  HIDWORD(v25) = v8;
  v9 = 2LL * (unsigned int)v8;
  if ( v9 > 0xFFFFFFFF )
  {
    v10 = 0LL;
    pv = 0LL;
  }
  else
  {
    v10 = CoTaskMemAlloc((unsigned int)v9);
    pv = v10;
    if ( v10 )
      *v10 = 0;
  }
  if ( !v10 )
  {
LABEL_12:
    v5 = -2147024882;
    goto LABEL_50;
  }
  *this = a2;
  for ( i = *a2 == 0; ; i = *v15 == 0 )
  {
    if ( i )
    {
      v24 = (unsigned __int16 *)pv;
      pv = 0LL;
      *v27 = v24;
      goto LABEL_50;
    }
    v12 = (const unsigned __int16 *)*this;
    if ( **this == 37 )
      break;
LABEL_18:
    if ( !(unsigned int)ATL::CRegParser::CParseBuffer::Append((ATL::CRegParser::CParseBuffer *)&v25, v12, 1) )
      goto LABEL_12;
LABEL_19:
    v15 = CharNextW(*this);
    *this = v15;
  }
  v13 = CharNextW(*this);
  *this = v13;
  v14 = *v13;
  if ( *v13 == 37 )
  {
    v12 = (const unsigned __int16 *)v13;
    goto LABEL_18;
  }
  if ( v13 )
  {
    while ( v14 )
    {
      if ( v14 == 37 )
      {
        if ( !v13 )
          break;
        v16 = v13 - *this;
        if ( v16 > 31 )
        {
          v5 = -2147467259;
          goto LABEL_50;
        }
        v17 = _o_wcsncpy_s(String2, 32LL, *this, (int)v16, v25);
        if ( v17 )
        {
          if ( v17 == 12 )
            ATL::AtlThrowImpl(-2147024882);
          if ( v17 == 22 || v17 == 34 )
            ATL::AtlThrowImpl(-2147024809);
          if ( v17 != 80 )
            ATL::AtlThrowImpl(-2147467259);
        }
        v18 = this[1];
        EnterCriticalSection((LPCRITICAL_SECTION)(v18 + 16));
        v19 = 0;
        v20 = 0LL;
        if ( *((int *)v18 + 6) <= 0 )
        {
LABEL_34:
          v19 = -1;
          v20 = -1LL;
        }
        else
        {
          while ( lstrcmpiW(*(LPCWSTR *)(*((_QWORD *)v18 + 1) + 8 * v20), String2) )
          {
            ++v19;
            ++v20;
            if ( v19 >= *((_DWORD *)v18 + 6) )
              goto LABEL_34;
          }
        }
        if ( v20 == -1 )
        {
          v21 = 0LL;
        }
        else
        {
          if ( v20 < 0 || v19 >= *((_DWORD *)v18 + 6) )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL);
            __debugbreak();
          }
          v21 = *(const unsigned __int16 **)(*((_QWORD *)v18 + 2) + 8 * v20);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(v18 + 16));
        if ( !v21 )
          break;
        v28 = 0LL;
        v22 = -1LL;
        do
          ++v22;
        while ( v21[v22] );
        if ( !(unsigned int)ATL::CRegParser::CParseBuffer::Append((ATL::CRegParser::CParseBuffer *)&v25, v21, v22) )
          goto LABEL_12;
        if ( *this != v13 )
        {
          do
          {
            v23 = CharNextW(*this);
            *this = v23;
          }
          while ( v23 != v13 );
        }
        goto LABEL_19;
      }
      v13 = CharNextW(v13);
      v14 = *v13;
    }
  }
  v5 = -2147352567;
LABEL_50:
  CoTaskMemFree(pv);
  return v5;
}
