/*
 * XREFs of ?ShowEdpPrompt@EdpHelpers@@YGJPAUHWND__@@PAUIDataObject@@PBG2PAUEDP_REQUEST_ACCESS_OPTIONS@@PAW4EDP_POLICY_RESULT@@@Z @ 0x69A45C67
 * Callers:
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YGJPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@PBG@Z @ 0x69A3E1F8 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YGJPAUHWND__@@PAUIDropTarget@@PAUIDat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__userpurge EdpHelpers::ShowEdpPrompt@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        EdpHelpers *this,
        HWND a4,
        struct IDataObject *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        struct EDP_REQUEST_ACCESS_OPTIONS *a8,
        enum EDP_POLICY_RESULT *a9)
{
  void *v9; // eax
  void *v10; // esi
  unsigned int v12; // [esp+0h] [ebp-18h]
  const char *v13; // [esp+4h] [ebp-14h]
  int v14; // [esp+8h] [ebp-10h]
  _DWORD v15[2]; // [esp+Ch] [ebp-Ch] BYREF

  v15[0] = a1;
  v15[1] = a4;
  v9 = (void *)EdpRequestAccess(
                 a2,
                 this,
                 0,
                 _lambda_3035f795b95cfa430675bf59f7684a9b_::_lambda_invoker_stdcall_,
                 v15,
                 a5,
                 a6);
  v10 = v9;
  if ( (int)v9 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
    v9,
    v12,
    v13,
    v14);
  return v10;
}
