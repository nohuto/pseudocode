/*
 * XREFs of ??$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@K@Z @ 0x1011D243
 * Callers:
 *     _lambda_2c3046dcca94f6fc0bed6ad28292bc3f_::operator() @ 0x1011D1C8 (_lambda_2c3046dcca94f6fc0bed6ad28292bc3f_--operator().c)
 * Callees:
 *     ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPAPAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x1011D275 (--$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@Y.c)
 */

int *__thiscall wil::make_wnf_subscription_nothrow<CreativeFramework::Triggers::WnfContentIdPathData>(
        void *this,
        int a2,
        int a3)
{
  int v4; // [esp+4h] [ebp-4h] BYREF

  if ( (int)wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(this, &v4) < 0 )
    `_lambda_2c3046dcca94f6fc0bed6ad28292bc3f_::operator()'::`2'::softlandingContentPublished = 0;
  else
    `_lambda_2c3046dcca94f6fc0bed6ad28292bc3f_::operator()'::`2'::softlandingContentPublished = v4;
  return &`_lambda_2c3046dcca94f6fc0bed6ad28292bc3f_::operator()'::`2'::softlandingContentPublished;
}
