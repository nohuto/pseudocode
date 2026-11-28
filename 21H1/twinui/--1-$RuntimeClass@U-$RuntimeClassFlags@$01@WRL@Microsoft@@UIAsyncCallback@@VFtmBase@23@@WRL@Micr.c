/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@UAE@XZ @ 0x100AB6BE
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___::_scalar_deleting_destructor_ @ 0x10134CF0 (CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___--_scalar_deleting_destructo.c)
 *     ??0ProxyModalWindow@Internal@ShellExperienceHelpers@@QAE@XZ @ 0x102CA6DA (--0ProxyModalWindow@Internal@ShellExperienceHelpers@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(
        int *this)
{
  this[6] = -1073741823;
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 4);
}
