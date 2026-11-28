/*
 * XREFs of _lambda_8fda44886fd2153a186b4a4a7446e511_::operator() @ 0x18007C634
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_8fda44886fd2153a186b4a4a7446e511_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x18007C610 (--$LambdaEnumWindowsProc@V_lambda_8fda44886fd2153a186b4a4a7446e511_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_6fc2413f18cd8ce393606e06c6d84c52___ @ 0x18007C73C (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_tagRECT_______lambda_6fc2.c)
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18007C7E4 (-IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800B0388 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

char __fastcall lambda_8fda44886fd2153a186b4a4a7446e511_::operator()(_QWORD *a1, __int64 a2)
{
  wil *v4; // rcx
  char result; // al
  int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v8; // [rsp+28h] [rbp-40h]
  _QWORD v9[3]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+48h] [rbp-20h] BYREF

  v9[2] = -2LL;
  try
  {
    v8 = a1;
    v7 = a2;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 800LL) + 80LL))(*(_QWORD *)(*a1 + 800LL))
      && (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _BYTE *))(**(_QWORD **)(*a1 + 800LL) + 96LL))(
           *(_QWORD *)(*a1 + 800LL),
           a2,
           v10)
      && ((*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 800LL) + 24LL))(
            *(_QWORD *)(*a1 + 800LL),
            a2)
       || (unsigned __int8)CGlobalRudeWindowManager::IsUsingPositioner(*a1, a2, 3LL)) )
    {
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_6fc2413f18cd8ce393606e06c6d84c52___(
        v9,
        *(_QWORD *)a1[1],
        *(_QWORD *)(a1[1] + 8LL),
        v10,
        v7);
      if ( v9[0] != *(_QWORD *)(a1[1] + 8LL) )
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
          *a1 + 656LL,
          v9,
          &v7);
    }
    result = 1;
  }
  catch ( ... )
  {
    v6 = wil::ResultFromCaughtException(v4);
    *(_DWORD *)v8[2] = v6;
    return 0;
  }
  return result;
}
