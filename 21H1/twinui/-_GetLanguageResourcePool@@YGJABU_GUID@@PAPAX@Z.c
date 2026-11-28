/*
 * XREFs of ?_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z @ 0x10310CA5
 * Callers:
 *     ?GetCachedWordBreakerFromLCID@@YGJKW4WORDBREAKERFLAGS@@KABU_GUID@@PAPAX@Z @ 0x1030B374 (-GetCachedWordBreakerFromLCID@@YGJKW4WORDBREAKERFLAGS@@KABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z @ 0x1028234A (-CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x1028239B (-CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z.c)
 */

int __usercall _GetLanguageResourcePool@<eax>(void **a1@<edx>, int a2@<esi>)
{
  int v3; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-14h]
  void **v6; // [esp+4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF
  IUnknown *v9; // [esp+10h] [ebp-4h] BYREF

  *a1 = 0;
  v3 = CachedSTAObject_QueryInterface(&v7, -1, &_GUID_7b732139_70db_4196_a7ae_5406ed4457c5, a1, v5, v6);
  if ( v3 == 1 )
  {
    v3 = CoCreateInstance(
           &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
           0,
           1u,
           &_GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
           &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, IUnknown **, int))(*(_DWORD *)ppv + 40))(
             *(_DWORD *)(*(_DWORD *)ppv + 40),
             ppv,
             &_GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
             &v9,
             a2);
      if ( v3 >= 0 )
      {
        if ( v7 )
          CachedSTAObject_SetObject(-1, v9);
        v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))v9->QueryInterface)(
               v9->QueryInterface,
               v9,
               &_GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
               a1);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v9->Release)(v9->Release, v9);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v3;
}
