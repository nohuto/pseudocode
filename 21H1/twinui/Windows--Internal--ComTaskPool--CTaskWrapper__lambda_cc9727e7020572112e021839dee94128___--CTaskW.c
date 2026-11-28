/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc9727e7020572112e021839dee94128___::CTaskWrapper__lambda_cc9727e7020572112e021839dee94128_____lambda_cc9727e7020572112e021839dee94128___ @ 0x1013E43E
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc9727e7020572112e021839dee94128_____lambda_cc9727e7020572112e021839dee94128___ @ 0x1013E4A4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cc9727e702057.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc9727e7020572112e021839dee94128___::CTaskWrapper__lambda_cc9727e7020572112e021839dee94128_____lambda_cc9727e7020572112e021839dee94128___(
        int this,
        int a2)
{
  int result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_DWORD *)this);
  *(_DWORD *)(this + 12) = 0;
  if ( this + 12 != a2 )
  {
    *(_DWORD *)(this + 12) = *(_DWORD *)a2;
    *(_DWORD *)a2 = 0;
  }
  *(_BYTE *)(this + 16) = *(_BYTE *)(a2 + 4);
  result = this;
  *(_DWORD *)this = &off_1000DA78;
  return result;
}
