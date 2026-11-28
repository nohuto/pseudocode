/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_b9eacd92f1a716866d0ac34f213ee72a__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18021A940
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1800210B4 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void std::_Func_impl_std::_Callable_obj__lambda_b9eacd92f1a716866d0ac34f213ee72a__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v2; // [rsp+48h] [rbp+10h] BYREF

  v0 = ActivateApplicationForLaunch(
         (__int64)L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard",
         0LL,
         (__int64)L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard",
         50335746,
         0LL,
         &v2);
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA56,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v0);
}
