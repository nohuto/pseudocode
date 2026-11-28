/*
 * XREFs of ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MAEGG@Z @ 0x699A21A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?allocate@?$allocator@G@std@@QAEPAGI@Z @ 0x69988202 (-allocate@-$allocator@G@std@@QAEPAGI@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

__int16 __thiscall std::basic_stringbuf<unsigned short>::overflow(int this, __int16 a2)
{
  __int16 result; // ax
  unsigned int v4; // esi
  unsigned int v5; // eax
  unsigned int v6; // esi
  void *v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // esi
  int v10; // esi
  int v11; // eax
  int v12; // eax
  size_t v13; // [esp-4h] [ebp-1Ch]
  unsigned int v14; // [esp+Ch] [ebp-Ch]
  unsigned int v15; // [esp+Ch] [ebp-Ch]
  int v16; // [esp+10h] [ebp-8h]
  unsigned int v17; // [esp+14h] [ebp-4h]
  char *v18; // [esp+14h] [ebp-4h]

  result = -1;
  if ( (*(_BYTE *)(this + 60) & 2) == 0 )
  {
    if ( a2 == -1 )
      return 0;
    v4 = std::basic_streambuf<unsigned short>::pptr();
    v17 = v4;
    v5 = std::basic_streambuf<unsigned short>::epptr(this);
    v14 = v5;
    if ( v4 && v4 < v5 )
    {
      *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(this) = a2;
      result = a2;
      *(_DWORD *)(this + 56) = v4 + 2;
      return result;
    }
    v6 = 0;
    v7 = (void *)std::basic_streambuf<unsigned short>::eback(this);
    v8 = 32;
    v16 = 32;
    if ( v17 )
    {
      v6 = (int)(v14 - (_DWORD)v7) >> 1;
      if ( v6 >= 0x20 )
      {
        if ( v6 >= 0x3FFFFFFF )
        {
          v8 = 0x7FFFFFFF;
          v16 = 0x7FFFFFFF;
          if ( v6 >= 0x7FFFFFFF )
            return -1;
        }
        else
        {
          v8 = 2 * v6;
          v16 = 2 * v6;
        }
      }
    }
    v9 = 2 * v6;
    v18 = (char *)std::allocator<unsigned short>::allocate(v8);
    LODWORD(v13) = v9;
    v15 = v9;
    memcpy(v18, v7, v13);
    *(_DWORD *)(this + 56) = &v18[v9 + 2];
    std::basic_streambuf<unsigned short>::setp(this, v18, &v18[v9], &v18[2 * v16]);
    if ( (*(_BYTE *)(this + 60) & 4) != 0 )
    {
      std::basic_streambuf<unsigned short>::setg(this, v18, 0, v18);
    }
    else
    {
      v10 = *(_DWORD *)(this + 56);
      v11 = std::basic_streambuf<unsigned short>::gptr(this);
      std::basic_streambuf<unsigned short>::setg(this, v18, &v18[2 * ((v11 - (int)v7) >> 1)], v10);
      v9 = v15;
    }
    v12 = *(_DWORD *)(this + 60);
    if ( (v12 & 1) != 0 )
    {
      if ( v9 >= 0x1000 )
      {
        if ( (unsigned int)v7 - *((_DWORD *)v7 - 1) - 4 > 0x1F )
          __invalid_parameter_noinfo_noreturn();
        v7 = (void *)*((_DWORD *)v7 - 1);
      }
      operator delete(v7);
      v12 = *(_DWORD *)(this + 60);
    }
    *(_DWORD *)(this + 60) = v12 | 1;
    *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(this) = a2;
    return a2;
  }
  return result;
}
