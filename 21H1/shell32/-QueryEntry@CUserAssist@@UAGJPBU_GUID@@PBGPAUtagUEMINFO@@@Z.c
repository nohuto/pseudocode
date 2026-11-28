/*
 * XREFs of ?QueryEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x698E02A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileTime@CUADBLog@@QAE?AU_FILETIME@@PBG@Z @ 0x698E0356 (-GetFileTime@CUADBLog@@QAE-AU_FILETIME@@PBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QAEMPBG@Z @ 0x698E03B4 (-GetRelevance@CUADBLog@@QAEMPBG@Z.c)
 *     ?_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z @ 0x69927A5D (-_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?GetCount@CUADBLog@@QAEIPBGW4_tagCOUNTTYPE@@@Z @ 0x69C9739A (-GetCount@CUADBLog@@QAEIPBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QAEIPBG@Z @ 0x69C973E4 (-GetExcludeNewAppFromMFU@CUADBLog@@QAEIPBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QAEKPBG@Z @ 0x69C97426 (-GetUserTime@CUADBLog@@QAEKPBG@Z.c)
 */

int __thiscall CUserAssist::QueryEntry(
        const unsigned __int16 *ecx0,
        CUserAssist *this,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        struct tagUEMINFO *a5)
{
  int v5; // eax
  CUADBLog *v6; // edi
  _DWORD *dwLowDateTime; // eax
  double Relevance; // st7
  unsigned int v10; // [esp+0h] [ebp-1060h]
  struct CUADBLog **v11; // [esp+4h] [ebp-105Ch]
  CUADBLog *v12[2]; // [esp+8h] [ebp-1058h] BYREF
  struct _GUID v13; // [esp+10h] [ebp-1050h] BYREF

  if ( _GetLogAndEncodedPath(&v13, ecx0, (unsigned __int16 *)v12, v10, v11) )
  {
    v5 = *((_DWORD *)a5 + 1);
    v6 = v12[0];
    if ( (v5 & 2) != 0 )
    {
      *((_DWORD *)a5 + 3) = CUADBLog::GetCount(v12[0], &v13, 0);
      v5 = *((_DWORD *)a5 + 1);
    }
    if ( (v5 & 4) != 0 )
    {
      *((_DWORD *)a5 + 4) = CUADBLog::GetCount(v6, &v13, 1);
      v5 = *((_DWORD *)a5 + 1);
    }
    if ( (v5 & 8) != 0 )
    {
      *((_DWORD *)a5 + 5) = CUADBLog::GetUserTime(v6, (const unsigned __int16 *)&v13);
      v5 = *((_DWORD *)a5 + 1);
    }
    if ( (v5 & 1) != 0 )
    {
      dwLowDateTime = (_DWORD *)CUADBLog::GetFileTime(v6, (const unsigned __int16 *)v12).dwLowDateTime;
      *((_DWORD *)a5 + 6) = *dwLowDateTime;
      *((_DWORD *)a5 + 7) = dwLowDateTime[1];
      v5 = *((_DWORD *)a5 + 1);
    }
    if ( (v5 & 0x10) != 0 )
    {
      Relevance = CUADBLog::GetRelevance(v6, (const unsigned __int16 *)&v13);
      v5 = *((_DWORD *)a5 + 1);
      *((float *)a5 + 2) = Relevance;
    }
    if ( (v5 & 0x20) != 0 )
      *((_DWORD *)a5 + 8) = CUADBLog::GetExcludeNewAppFromMFU(v6, (const unsigned __int16 *)&v13);
  }
  return 0;
}
