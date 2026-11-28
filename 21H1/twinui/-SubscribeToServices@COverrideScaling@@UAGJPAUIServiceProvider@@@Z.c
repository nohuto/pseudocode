/*
 * XREFs of ?SubscribeToServices@COverrideScaling@@UAGJPAUIServiceProvider@@@Z @ 0x10110840
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UAGJPAUIApplicationViewCompatiblityNotification@@PAK@Z @ 0x10110A20 (-RegisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UAGJPAUIApplication.c)
 */

void *__stdcall COverrideScaling::SubscribeToServices(COverrideScaling *this, struct IServiceProvider *a2)
{
  CCompatibilityPolicyManager **v2; // edi
  int v3; // ecx
  void *v4; // eax
  void *v5; // esi
  int v6; // eax
  int (__stdcall *v7)(CCompatibilityPolicyManager *__hidden, struct IUnknown *, unsigned int *); // esi
  void *v8; // eax
  CCompatibilityPolicyManager *v10; // [esp-Ch] [ebp-18h]
  struct IUnknown *v11; // [esp-8h] [ebp-14h]
  unsigned int *v12; // [esp-4h] [ebp-10h]
  unsigned int v13; // [esp+0h] [ebp-Ch]
  const char *v14; // [esp+4h] [ebp-8h]
  int v15; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v2 = (CCompatibilityPolicyManager **)((char *)this + 64);
  v3 = *((_DWORD *)this + 16);
  if ( v3 )
  {
    *v2 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, CCompatibilityPolicyManager **))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
                 &_GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
                 v2);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      62,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      v4,
      v13,
      v14,
      v15);
  }
  else
  {
    v6 = *(_DWORD *)*v2;
    v12 = (unsigned int *)((char *)this + 68);
    v11 = this != (COverrideScaling *)20 ? (struct IUnknown *)((unsigned int)this + 48) : 0;
    v10 = *v2;
    v7 = *(int (__stdcall **)(CCompatibilityPolicyManager *__hidden, struct IUnknown *, unsigned int *))(v6 + 12);
    if ( v7 == CCompatibilityPolicyManager::RegisterForApplicationViewCompatibilityChanges )
      v8 = (void *)CCompatibilityPolicyManager::RegisterForApplicationViewCompatibilityChanges(v10, v11, v12);
    else
      v8 = (void *)((int (__thiscall *)(_DWORD, CCompatibilityPolicyManager *, struct IUnknown *, unsigned int *))v7)(
                     *(_DWORD *)(v6 + 12),
                     v10,
                     v11,
                     v12);
    v5 = v8;
    if ( (int)v8 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      63,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      v8,
      v13,
      v14,
      v15);
  }
  return v5;
}
