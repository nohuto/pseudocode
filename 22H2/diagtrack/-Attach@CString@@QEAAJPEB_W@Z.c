/*
 * XREFs of ?Attach@CString@@QEAAJPEB_W@Z @ 0x18006D670
 * Callers:
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x18006C710 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x18006C3B8 (WPP_SF_.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CString::Attach(void **this, wchar_t *a2)
{
  unsigned int v2; // ebx
  _QWORD *v5; // rcx
  unsigned __int16 v6; // dx
  unsigned __int64 v7; // rdi

  v2 = 0;
  if ( a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    if ( v7 < 0xFFFFFFFF )
    {
      if ( *this )
        operator delete(*this, (const struct std::nothrow_t *)a2);
      *this = a2;
      *((_DWORD *)this + 2) = v7 + 1;
      *((_DWORD *)this + 3) = v7;
    }
    else
    {
      v2 = -2147483637;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v6 = 56;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v2 = -2147024809;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 55;
LABEL_5:
      WPP_SF_(v5[2], v6, (__int64)&WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids);
    }
  }
  return v2;
}
