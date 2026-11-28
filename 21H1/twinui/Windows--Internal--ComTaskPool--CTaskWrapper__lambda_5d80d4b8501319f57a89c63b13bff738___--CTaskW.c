/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d80d4b8501319f57a89c63b13bff738___::CTaskWrapper__lambda_5d80d4b8501319f57a89c63b13bff738_____lambda_5d80d4b8501319f57a89c63b13bff738___ @ 0x1012CE50
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d80d4b8501319f57a89c63b13bff738_____lambda_5d80d4b8501319f57a89c63b13bff738___ @ 0x1012CEC8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5d80d4b850131.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d80d4b8501319f57a89c63b13bff738___::CTaskWrapper__lambda_5d80d4b8501319f57a89c63b13bff738_____lambda_5d80d4b8501319f57a89c63b13bff738___(
        _DWORD *this,
        _DWORD *a2)
{
  int v3; // ecx
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 3, a2);
  *(_DWORD *)(v3 + 4) = a2[1];
  result = this;
  *this = &off_1000B850;
  return result;
}
