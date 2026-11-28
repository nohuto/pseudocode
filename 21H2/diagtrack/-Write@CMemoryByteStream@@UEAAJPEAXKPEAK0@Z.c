/*
 * XREFs of ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180249250
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18006C1C8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18006C1F4 (WPP_SF_d.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18014CE88 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

__int64 __fastcall CMemoryByteStream::Write(CMemoryByteStream *this, void *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int *v4; // rbx
  unsigned int v5; // r12d
  CMemoryByteStream *v6; // rsi
  unsigned int v7; // edi
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  int *v10; // r13
  __int64 v11; // rcx
  unsigned int v12; // eax
  const void **v13; // r14
  unsigned int v14; // ebx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  void *v17; // r15
  unsigned int v18; // eax
  const struct std::nothrow_t *v19; // rdx
  int v20; // ecx
  int v22; // [rsp+20h] [rbp-58h]
  unsigned int Size; // [rsp+24h] [rbp-54h]
  size_t Size_4; // [rsp+28h] [rbp-50h]
  char *v25; // [rsp+30h] [rbp-48h]
  const void **v26; // [rsp+38h] [rbp-40h]

  v4 = a4;
  v5 = a3;
  v6 = this;
  v7 = 0;
  if ( !a2 )
  {
    v7 = -2147024809;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v9 = 17;
LABEL_5:
      WPP_SF_(v8[2], v9, (__int64)&WPP_7da1441f486a36cbbaee34aef513704f_Traceguids);
      return v7;
    }
    return v7;
  }
  if ( !*((_DWORD *)this + 7) )
  {
    v10 = (int *)((char *)this + 24);
    v25 = (char *)this + 24;
    v11 = *((unsigned int *)this + 6);
    v12 = v11 + a3;
    if ( (unsigned int)v11 + a3 < (unsigned int)v11 )
    {
      v7 = -2147024785;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v9 = 19;
        goto LABEL_5;
      }
      return v7;
    }
    v13 = (const void **)((char *)v6 + 8);
    v26 = (const void **)((char *)v6 + 8);
    if ( *((_QWORD *)v6 + 1) && *((_DWORD *)v6 + 5) >= v12 )
    {
LABEL_38:
      memcpy_0((char *)*v13 + v11, a2, v5);
      *v10 += v5;
      v20 = *v10;
      if ( (unsigned int)*v10 <= *((_DWORD *)v6 + 4) )
        v20 = *((_DWORD *)v6 + 4);
      *((_DWORD *)v6 + 4) = v20;
      if ( v4 )
        *v4 = v5;
      return v7;
    }
    v14 = 4096;
    if ( *((_DWORD *)v6 + 5) >= 0x1000u )
    {
      v14 = *((_DWORD *)v6 + 5);
      v22 = v14;
      if ( v14 >= 0x2000001 )
      {
        v14 = v12 + 0x1000000;
        v22 = v12 + 0x1000000;
LABEL_44:
        try
        {
          Size = v14;
          v17 = operator new[](v14);
          Size_4 = (size_t)v17;
        }
        catch ( ... )
        {
          v7 = 0;
          v6 = this;
          v5 = a3;
          v17 = (void *)Size_4;
          v14 = v22;
          v10 = (int *)v25;
          v13 = v26;
        }
        if ( !v17 )
        {
          v7 = -2147024882;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x15u,
              (__int64)&WPP_7da1441f486a36cbbaee34aef513704f_Traceguids,
              v14);
          return v7;
        }
        if ( *v13 )
        {
          v18 = *((_DWORD *)v6 + 4);
          if ( v18 >= v14 )
            v18 = Size;
          memcpy_0(v17, *v13, v18);
          operator delete((void *)*v13, v19);
        }
        *v13 = v17;
        *((_DWORD *)v6 + 5) = v14;
        v11 = (unsigned int)*v10;
        v4 = a4;
        goto LABEL_38;
      }
    }
    else
    {
      v22 = 4096;
    }
    if ( v14 < v12 )
    {
      do
      {
        v15 = v14;
        v16 = 2 * v14;
        if ( v14 >= 2 * v14 )
          break;
        v14 *= 2;
      }
      while ( v16 < v12 );
      v14 = v16;
      if ( v15 >= v16 )
        v14 = v15;
      v22 = v14;
      if ( v14 < v12 )
      {
        v7 = -2147024882;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v9 = 20;
          goto LABEL_5;
        }
        return v7;
      }
    }
    goto LABEL_44;
  }
  v7 = -2147024891;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v9 = 18;
    goto LABEL_5;
  }
  return v7;
}
