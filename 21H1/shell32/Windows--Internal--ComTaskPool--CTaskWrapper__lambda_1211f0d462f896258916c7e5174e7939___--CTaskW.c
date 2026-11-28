/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939___::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939_____lambda_1211f0d462f896258916c7e5174e7939___ @ 0x69994D4A
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939_____lambda_1211f0d462f896258916c7e5174e7939___ @ 0x69994D90 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1211f0d462f89.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x698D50F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0AgileRef@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x69AC63A3 (--0AgileRef@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939___::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939_____lambda_1211f0d462f896258916c7e5174e7939___(
        _DWORD *this,
        int a2)
{
  int v3; // ecx
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  Microsoft::WRL::AgileRef::AgileRef(a2);
  *(_DWORD *)(v3 + 4) = *(_DWORD *)(a2 + 4);
  result = this;
  *(_DWORD *)(a2 + 4) = 0;
  *(_BYTE *)(v3 + 8) = 0;
  *(_BYTE *)(a2 + 8) = 1;
  *(_DWORD *)(v3 + 12) = *(_DWORD *)(a2 + 12);
  *(_DWORD *)(v3 + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(v3 + 20) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(v3 + 24) = *(_DWORD *)(a2 + 24);
  *this = &off_69810314;
  return result;
}
