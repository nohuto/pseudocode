/*
 * XREFs of ?MakeSearchTokenString@@YGJKPBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PAPAG@Z @ 0x69AF1084
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z @ 0x69AF0413 (-CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x698F9306 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z @ 0x69A601E2 (-SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z.c)
 *     ??0CKeywordStringWordSink@@QAE@_N@Z @ 0x69AEFC5D (--0CKeywordStringWordSink@@QAE@_N@Z.c)
 */

int __fastcall MakeSearchTokenString(void *a1, _WORD *a2, int a3, _DWORD *a4)
{
  _WORD *v4; // ecx
  CKeywordStringWordSink *v5; // edi
  CKeywordStringWordSink *v7; // esi
  CKeywordStringWordSink *v8; // eax
  int v9; // ebx
  struct tagTEXT_SOURCE *v11; // [esp+0h] [ebp-40h]
  struct IWordSink *v12; // [esp+4h] [ebp-3Ch]
  CKeywordStringWordSink *v14; // [esp+18h] [ebp-28h]
  _DWORD v15[2]; // [esp+1Ch] [ebp-24h] BYREF
  int v16; // [esp+24h] [ebp-1Ch]
  int v17; // [esp+28h] [ebp-18h]
  CKeywordStringWordSink *v18; // [esp+2Ch] [ebp-14h]
  int v19; // [esp+3Ch] [ebp-4h]

  v4 = a2 + 1;
  v5 = 0;
  v16 = 0;
  v17 = 0;
  v15[0] = CMCEnumJob::s_FillTextBuffer;
  v15[1] = a2;
  while ( *a2++ )
    ;
  v7 = 0;
  v16 = a2 - v4;
  v18 = 0;
  v8 = (CKeywordStringWordSink *)operator new(0x1Cu);
  v14 = 0;
  if ( v8 )
  {
    v7 = CKeywordStringWordSink::CKeywordStringWordSink(v8, a3 == 0);
    v18 = v7;
    v5 = v7;
    v14 = v7;
  }
  v19 = 0;
  if ( v5 )
  {
    v9 = SHBreakText((int)v15, a1, (unsigned int)v7, v11, v12);
    if ( v9 >= 0 )
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
             (int *)v14 + 4,
             a4);
  }
  else
  {
    v9 = -2147024882;
  }
  v19 = -1;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, CKeywordStringWordSink *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return v9;
}
