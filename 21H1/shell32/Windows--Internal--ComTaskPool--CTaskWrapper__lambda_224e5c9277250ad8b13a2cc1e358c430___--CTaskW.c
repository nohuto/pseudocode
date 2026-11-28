/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430_____lambda_224e5c9277250ad8b13a2cc1e358c430___ @ 0x69993EE8
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430_____lambda_224e5c9277250ad8b13a2cc1e358c430___ @ 0x69993F27 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_224e5c9277250.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x698D50F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0AgileRef@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x69AC63A3 (--0AgileRef@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430_____lambda_224e5c9277250ad8b13a2cc1e358c430___(
        _DWORD *this,
        int *a2)
{
  int v3; // eax
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  v3 = *a2;
  *a2 = 0;
  this[3] = v3;
  Microsoft::WRL::AgileRef::AgileRef(a2 + 1);
  this[5] = a2[2];
  this[6] = a2[3];
  result = this;
  *this = &off_6980FD80;
  return result;
}
