/*
 * XREFs of ?Append@CString@@QEAAJPEB_W@Z @ 0x18006A2E0
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x18006A0E8 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x18006A5C8 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x18006D108 (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18006BF5C (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?StringCchCatW@@YAJPEA_W_KPEB_W@Z @ 0x18006BFE8 (-StringCchCatW@@YAJPEA_W_KPEB_W@Z.c)
 *     WPP_SF_ @ 0x18006C1C8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18006C1F4 (WPP_SF_d.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18014CE88 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall CString::Append(CString *this, const wchar_t *a2, __int64 a3, __int64 a4)
{
  wchar_t *v6; // r14
  __int64 v7; // r15
  unsigned int v8; // eax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r15
  __int64 v11; // r9
  const struct std::nothrow_t *v12; // rdx
  unsigned int v13; // ebx
  _QWORD *v14; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rdx

  v6 = 0LL;
  if ( a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    if ( (_DWORD)v7 )
    {
      v8 = *((_DWORD *)this + 3);
      if ( v8 + (unsigned int)v7 < (unsigned int)v7 )
      {
        v13 = -2147024362;
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return v13;
        v18 = 22LL;
        goto LABEL_49;
      }
      if ( v8 + (unsigned int)v7 < *((_DWORD *)this + 2) && *(_QWORD *)this )
      {
        v13 = StringCchCatW(*(wchar_t **)this, *((unsigned int *)this + 2), a2);
        if ( (v13 & 0x80000000) != 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids, v13);
          return v13;
        }
        *((_DWORD *)this + 3) += v7;
        goto LABEL_19;
      }
      if ( v8 + 1 < v8 )
      {
        v13 = -2147024362;
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return v13;
        v18 = 24LL;
        goto LABEL_49;
      }
      v9 = (unsigned int)v7;
      v10 = (unsigned int)v7 + (unsigned __int64)(v8 + 1);
      if ( v10 >= v9 )
      {
        v6 = (wchar_t *)operator new[](saturated_mul(v10, 2uLL));
        if ( !v6 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids, v11);
          return (unsigned int)-2147024882;
        }
        *v6 = 0;
        if ( *(_QWORD *)this && (v13 = StringCchCopyW(v6, v10, *(const wchar_t **)this), (v13 & 0x80000000) != 0) )
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v16 = 27LL;
LABEL_36:
            WPP_SF_d(v14[2], v16, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids, v13);
          }
        }
        else
        {
          v13 = StringCchCatW(v6, v10, a2);
          if ( (v13 & 0x80000000) == 0 )
          {
            if ( *(_QWORD *)this )
              operator delete(*(void **)this, v12);
            *(_QWORD *)this = v6;
            *((_DWORD *)this + 2) = v10;
            *((_DWORD *)this + 3) = v10 - 1;
LABEL_19:
            v13 = 0;
            goto LABEL_13;
          }
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v16 = 28LL;
            goto LABEL_36;
          }
        }
LABEL_13:
        if ( v6 )
        {
          if ( *(wchar_t **)this != v6 )
            operator delete(v6, v12);
        }
        return v13;
      }
      v13 = -2147024362;
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v18 = 25LL;
LABEL_49:
        WPP_SF_(v17[2], v18, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids, a4);
      }
    }
    else
    {
      return 0;
    }
    return v13;
  }
  return 0LL;
}
