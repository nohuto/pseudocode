/*
 * XREFs of ?GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z @ 0x69A1DB95
 * Callers:
 *     ?LogFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBG_NPAGIPADIPAUFailureInfo@2@@Z @ 0x69961787 (-LogFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBG_NPAGIPADIPAUFailureInfo@2@@Z.c)
 *     ?MaybeGetExceptionString@details@wil@@YGXABVResultException@2@PAGI@Z @ 0x69981C75 (-MaybeGetExceptionString@details@wil@@YGXABVResultException@2@PAGI@Z.c)
 *     ?what@ResultException@wil@@UBEPBDXZ @ 0x69982640 (-what@ResultException@wil@@UBEPBDXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?LogStringPrintf@details@wil@@YAPAGPAGPBG1ZZ @ 0x69A1DF29 (-LogStringPrintf@details@wil@@YAPAGPAGPBG1ZZ.c)
 */

int __userpurge wil::GetFailureLogString@<eax>(
        int a1@<edx>,
        wil::details *a2@<ecx>,
        const unsigned __int16 *a3@<ebx>,
        wil *this,
        unsigned __int16 *a5,
        unsigned int a6,
        const struct wil::FailureInfo *a7)
{
  void (__thiscall *v8)(_DWORD, wil *, wil::details *, int); // ebx
  unsigned __int16 *v9; // ebx
  unsigned __int16 *v10; // eax
  int v11; // esi
  DWORD CurrentThreadId; // eax
  wil::details *v13; // eax
  unsigned __int16 *v14; // eax
  const unsigned __int16 *v16; // [esp-Ch] [ebp-220h]
  int v17; // [esp-8h] [ebp-21Ch]
  const unsigned __int16 *v19; // [esp-4h] [ebp-218h]
  wil::details *v21; // [esp+8h] [ebp-20Ch]
  const char *v22; // [esp+Ch] [ebp-208h]
  WCHAR Buffer[256]; // [esp+10h] [ebp-204h] BYREF

  if ( a1 )
  {
    if ( a2 )
    {
      v8 = (void (__thiscall *)(_DWORD, wil *, wil::details *, int))g_pfnResultLoggingCallback;
      *(_WORD *)a2 = 0;
      if ( !v8 || !wil::details::g_resultMessageCallbackSet || (v8(v8, this, a2, a1), !*(_WORD *)a2) )
      {
        v22 = word_6984B622;
        if ( *(_DWORD *)this )
        {
          switch ( *(_DWORD *)this )
          {
            case 1:
              v22 = "ReturnHr";
              break;
            case 2:
              v22 = "LogHr";
              break;
            case 3:
              v22 = "FailFast";
              break;
          }
        }
        else
        {
          v22 = "Exception";
        }
        Buffer[0] = 0;
        FormatMessageW(0x1200u, 0, *((_DWORD *)this + 1), 0x400u, Buffer, 0x100u, 0);
        v17 = *((_DWORD *)this + 18);
        v16 = (const unsigned __int16 *)*((_DWORD *)this + 17);
        v9 = (unsigned __int16 *)((char *)a2 + 2 * a1);
        if ( *((_DWORD *)this + 7) )
          v10 = wil::details::LogStringPrintf(
                  a2,
                  (unsigned __int16 *)a2 + a1,
                  L"%hs(%u)\\%hs!%p: ",
                  *((const unsigned __int16 **)this + 7),
                  *((_DWORD *)this + 8),
                  v16,
                  v17);
        else
          v10 = wil::details::LogStringPrintf(a2, (unsigned __int16 *)a2 + a1, L"%hs!%p: ", v16, v17);
        v21 = (wil::details *)v10;
        if ( *((_DWORD *)this + 19) )
          v21 = (wil::details *)wil::details::LogStringPrintf(
                                  (wil::details *)v10,
                                  v9,
                                  L"(caller: %p) ",
                                  *((const unsigned __int16 **)this + 19));
        v11 = *((_DWORD *)this + 1);
        CurrentThreadId = GetCurrentThreadId();
        v13 = (wil::details *)wil::details::LogStringPrintf(
                                v21,
                                v9,
                                L"%hs(%d) tid(%x) %08X %ws",
                                (const unsigned __int16 *)v22,
                                *((_DWORD *)this + 9),
                                CurrentThreadId,
                                v11,
                                Buffer);
        if ( *((_DWORD *)this + 3) || *((_DWORD *)this + 10) || *((_DWORD *)this + 6) )
        {
          v14 = wil::details::LogStringPrintf(v13, v9, L"    ", a3);
          if ( *((_DWORD *)this + 3) )
            v14 = wil::details::LogStringPrintf(
                    (wil::details *)v14,
                    v9,
                    L"Msg:[%ws] ",
                    *((const unsigned __int16 **)this + 3));
          if ( *((_DWORD *)this + 10) )
            v14 = wil::details::LogStringPrintf(
                    (wil::details *)v14,
                    v9,
                    L"CallContext:[%hs] ",
                    *((const unsigned __int16 **)this + 10));
          if ( *((_DWORD *)this + 5) )
          {
            wil::details::LogStringPrintf(
              (wil::details *)v14,
              v9,
              L"[%hs(%hs)]\n",
              *((const unsigned __int16 **)this + 6),
              *((_DWORD *)this + 5));
          }
          else if ( *((_DWORD *)this + 6) )
          {
            wil::details::LogStringPrintf((wil::details *)v14, v9, L"[%hs]\n", *((const unsigned __int16 **)this + 6));
          }
          else
          {
            wil::details::LogStringPrintf((wil::details *)v14, v9, L"\n", v19);
          }
        }
      }
    }
  }
  return 0;
}
