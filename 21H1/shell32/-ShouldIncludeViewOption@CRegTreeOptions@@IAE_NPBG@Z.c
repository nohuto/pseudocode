/*
 * XREFs of ?ShouldIncludeViewOption@CRegTreeOptions@@IAE_NPBG@Z @ 0x69B9C469
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z @ 0x69B9D39E (-_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     __Init_thread_footer @ 0x6997C6BC (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x6997C708 (__Init_thread_header.c)
 *     wistd::function_bool___stdcall(void)_::function_bool___stdcall(void)___lambda_17b430898431c14c728f7c4b87b59d36__void_ @ 0x69996F6B (wistd--function_bool___stdcall(void)_--function_bool___stdcall(void)___lambda_17b430898431c14c72.c)
 *     wistd::function_bool___stdcall(void)_::function_bool___stdcall(void)___lambda_1e36cffda3bfa2f2d3dab0cff5f29e03__void_ @ 0x69996F82 (wistd--function_bool___stdcall(void)_--function_bool___stdcall(void)___lambda_1e36cffda3bfa2f2d3.c)
 *     wistd::function_bool___stdcall(void)_::function_bool___stdcall(void)___lambda_aa6910809b6ea5419dbd49a96ebe3fcf__void_ @ 0x69996F99 (wistd--function_bool___stdcall(void)_--function_bool___stdcall(void)___lambda_aa6910809b6ea5419d.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ @ 0x69A1E6E7 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ.c)
 */

char __thiscall CRegTreeOptions::ShouldIncludeViewOption(CRegTreeOptions *this, wchar_t *Str)
{
  char v2; // bl
  wchar_t **v3; // edi
  wchar_t *v4; // ebx
  char v6; // dl
  char v7; // dl
  wil::details::in1diag3 *v8; // [esp+0h] [ebp-10h]
  int v9; // [esp+Ch] [ebp-4h]

  v2 = 1;
  if ( dword_69D45F38 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&dword_69D45F38);
    if ( dword_69D45F38 == -1 )
    {
      LOBYTE(v9) = 0;
      wistd::function_bool___stdcall_void__::function_bool___stdcall_void____lambda_aa6910809b6ea5419dbd49a96ebe3fcf__void_(
        dword_69D412F8,
        v9);
      LOBYTE(v9) = v6;
      byte_69D41340 = 1;
      dword_69D41348 = (int)L"DesktopProcess";
      wistd::function_bool___stdcall_void__::function_bool___stdcall_void____lambda_1e36cffda3bfa2f2d3dab0cff5f29e03__void_(
        dword_69D41350,
        v9);
      LOBYTE(v9) = v7;
      byte_69D41398 = v7;
      dword_69D413A0 = (int)L"FriendlyDates";
      wistd::function_bool___stdcall_void__::function_bool___stdcall_void____lambda_17b430898431c14c728f7c4b87b59d36__void_(
        dword_69D413A8,
        v9);
      byte_69D413F0 = 1;
      atexit(CRegTreeOptions::ShouldIncludeViewOption_::_2_::_dynamic_atexit_destructor_for__velocityViewOptions__);
      _Init_thread_footer(&dword_69D45F38);
    }
  }
  v3 = &off_69D412F0;
  while ( !_wcsstr(Str, *v3) )
  {
    v3 += 22;
    if ( v3 == (wchar_t **)&unk_69D413F8 )
      return v2;
  }
  v4 = v3[18];
  if ( !v4 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v8);
  if ( (*(unsigned __int8 (__thiscall **)(wchar_t *))(*(_DWORD *)v4 + 16))(v3[18]) )
    return *((_BYTE *)v3 + 80);
  else
    return *((_BYTE *)v3 + 80) == 0;
}
