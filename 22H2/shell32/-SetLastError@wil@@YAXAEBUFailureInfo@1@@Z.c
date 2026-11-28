/*
 * XREFs of ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x1800C8C30
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800C8BA0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180075BEC (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1800B051C (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1801DCBF0 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 */

void __fastcall wil::SetLastError(wil *this, const struct wil::FailureInfo *a2)
{
  DWORD CurrentThreadId; // eax
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v5; // rbx
  _WORD *v6; // rcx
  int v7; // edi
  _WORD *v8; // rax
  _WORD *v9; // rax
  _WORD *v10; // r8
  _DWORD *v11; // rdx
  _DWORD *v12; // rcx
  unsigned __int16 v13; // dx

  CurrentThreadId = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
  {
    if ( _InterlockedIncrement(&`wil::SetLastError'::`5'::depth) < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0LL);
      v5 = ThreadLocalDataCache;
      if ( ThreadLocalDataCache )
      {
        v6 = (_WORD *)*((_QWORD *)ThreadLocalDataCache + 3);
        v7 = *((_DWORD *)ThreadLocalDataCache + 4);
        if ( v6 )
          goto LABEL_14;
        if ( v7 )
        {
          v8 = wil::details::ProcessHeapAlloc(8u, 0x190uLL);
          *((_QWORD *)v5 + 3) = v8;
          v6 = v8;
          if ( v8 )
          {
            v9 = v8 + 200;
            *((_DWORD *)v5 + 8) = 5;
            if ( v6 != v9 )
            {
              do
              {
                *v6 = 80;
                v6 += 40;
              }
              while ( v6 != v9 );
              v6 = (_WORD *)*((_QWORD *)v5 + 3);
            }
            if ( v6 )
            {
LABEL_14:
              v10 = v6;
              if ( !v7 || (v11 = &v6[40 * *((unsigned __int16 *)v5 + 16)], v6 == (_WORD *)v11) )
              {
LABEL_21:
                v13 = ((unsigned int)*((unsigned __int16 *)v5 + 17) + 1) % *((unsigned __int16 *)v5 + 16);
                *((_WORD *)v5 + 17) = v13;
                wil::details_abi::ThreadLocalFailureInfo::Set(
                  (wil::details_abi::ThreadLocalFailureInfo *)&v10[40 * v13],
                  this,
                  _InterlockedIncrement(*((volatile signed __int32 **)v5 + 1)));
              }
              else
              {
                v12 = v6 + 4;
                while ( *(v12 - 1) <= *((_DWORD *)v5 + 4) || *v12 != *((_DWORD *)this + 1) )
                {
                  v12 += 20;
                  if ( v12 - 2 == v11 )
                  {
                    v10 = (_WORD *)*((_QWORD *)v5 + 3);
                    goto LABEL_21;
                  }
                }
              }
            }
          }
        }
      }
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}
