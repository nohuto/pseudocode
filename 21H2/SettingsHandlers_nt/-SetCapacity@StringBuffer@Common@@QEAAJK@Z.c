/*
 * XREFs of ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1802215A8
 * Callers:
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180221470 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180221674 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x1802216FC (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetCapacity(Common::StringBuffer *this, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  void *v7; // rcx
  unsigned int v8; // esi
  _WORD *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( a2 > 0x3FFFFFFF )
  {
    v4 = -2147023613;
    v5 = 365LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v4);
    return v4;
  }
  if ( a2 )
  {
    v8 = a2 + 1;
    if ( a2 + 1 != *((_DWORD *)this + 4) )
    {
      v9 = (_WORD *)_o_realloc(*((_QWORD *)this + 1), 2LL * v8);
      if ( !v9 )
      {
        v4 = -2147024882;
        v5 = 398LL;
        goto LABEL_3;
      }
      *((_DWORD *)this + 4) = v8;
      *((_QWORD *)this + 1) = v9;
      if ( *(_DWORD *)this <= (unsigned int)v2 )
      {
        if ( *(_DWORD *)this < (unsigned int)v2 && !*(_DWORD *)this )
          *v9 = 0;
      }
      else
      {
        *(_DWORD *)this = v2;
        v9[v2] = 0;
      }
    }
  }
  else
  {
    v7 = (void *)*((_QWORD *)this + 1);
    if ( v7 )
    {
      operator delete(v7);
      *((_QWORD *)this + 1) = 0LL;
      *(_DWORD *)this = 0;
    }
    *((_DWORD *)this + 4) = 0;
  }
  return 0LL;
}
