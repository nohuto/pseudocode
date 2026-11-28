/*
 * XREFs of _SHIsFileAvailableOffline@8 @ 0x698EE5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?PathConvertToUNC@@YGJPBGPAPAG@Z @ 0x698EE750 (-PathConvertToUNC@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CCscComTaskContext@@QAE@KK@Z @ 0x69A5C375 (--0CCscComTaskContext@@QAE@KK@Z.c)
 *     ??0CQueryCscPropertyInfoTask@@QAE@PBG@Z @ 0x69A5C43D (--0CQueryCscPropertyInfoTask@@QAE@PBG@Z.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SGJPAVCCscUiComTaskContext@@PAPAV1@@Z @ 0x69A5CD1D (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SGJPAVCCscUiComTaskContext@@PAPAV1@@Z.c)
 *     ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV?$CComTask@VCCscUiComTaskContext@@@@@Z @ 0x69A5D03A (-DoTask@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV-$CComTask@VCCscUiComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ @ 0x69A600AB (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ @ 0x69A607A7 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ.c)
 */

HRESULT __stdcall SHIsFileAvailableOffline(PCWSTR pwszPath, DWORD *pdwStatus)
{
  HRESULT v2; // ebx
  int v3; // edi
  CCscComTaskContext *v4; // eax
  CCscComTaskContext *v5; // esi
  int v6; // ecx
  int v7; // eax
  unsigned int v9; // [esp-4h] [ebp-6Ch]
  const unsigned __int16 *v10; // [esp+0h] [ebp-68h]
  unsigned __int16 **v11; // [esp+4h] [ebp-64h]
  int v12; // [esp+10h] [ebp-58h] BYREF
  CCscComTaskContext *v13; // [esp+14h] [ebp-54h]
  LPVOID pv; // [esp+18h] [ebp-50h]
  DWORD *v15; // [esp+1Ch] [ebp-4Ch]
  _BYTE v16[4]; // [esp+20h] [ebp-48h] BYREF
  int v17; // [esp+24h] [ebp-44h]
  int v18; // [esp+30h] [ebp-38h]
  int v19; // [esp+3Ch] [ebp-2Ch]

  v2 = 0;
  v15 = pdwStatus;
  if ( pdwStatus )
    *pdwStatus = 0;
  v3 = PathConvertToUNC(v10, v11);
  if ( v3 < 0 )
    goto LABEL_35;
  v4 = (CCscComTaskContext *)operator new(0x18u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CCscComTaskContext::CCscComTaskContext(v4, v9, 0);
    v13 = v5;
  }
  else
  {
    v5 = 0;
    v13 = 0;
  }
  if ( v5 )
  {
    v3 = CComTaskThread<CCscUiComTaskContext>::CreateInstance(v5, &v12);
    if ( v3 >= 0 )
    {
      CQueryCscPropertyInfoTask::CQueryCscPropertyInfoTask(
        (CQueryCscPropertyInfoTask *)v16,
        (const unsigned __int16 *)pv);
      v3 = CComTaskThread<CCscUiComTaskContext>::DoTask(v12, v6);
      if ( v3 >= 0 )
      {
        v3 = v17;
        v7 = 0;
        if ( v17 >= 0 )
        {
          if ( v18 )
            v7 = 4;
          if ( v19 == 1 )
          {
            v7 |= 1u;
          }
          else if ( v19 == 2 )
          {
            v7 |= 3u;
          }
          if ( v15 )
            *v15 = v7;
        }
      }
      CComTaskThread<CCscComTaskContext>::TerminateThread(v12);
      CComTaskThread<CCscUiComTaskContext>::Release(v12);
    }
    (**(void (__thiscall ***)(CCscComTaskContext *, int))v5)(v13, 1);
  }
  else
  {
    v3 = -2147024882;
  }
  CoTaskMemFree(pv);
  if ( v3 < 0 )
  {
LABEL_35:
    switch ( v3 )
    {
      case -2147023696:
        return -2147024809;
      case -2147023695:
        return -2147024809;
      case -2147023688:
        return -2147024809;
      case -2147024662:
        return -2147024809;
      case -2147024846:
        return -2147024809;
      case -2147023693:
        return -2147024809;
      case -2147023674:
        return -2147024809;
    }
    v2 = -2147467259;
    if ( v3 == -2147022646 )
      return -2147024809;
  }
  return v2;
}
