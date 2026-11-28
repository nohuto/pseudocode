/*
 * XREFs of ?_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z @ 0x69A619AA
 * Callers:
 *     ?GetCachedWordBreakerFromLCID@@YGJKW4WORDBREAKERFLAGS@@KABU_GUID@@PAPAX@Z @ 0x69A5DBB8 (-GetCachedWordBreakerFromLCID@@YGJKW4WORDBREAKERFLAGS@@KABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x6991EDE1 (-CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z @ 0x69958286 (-CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall _GetLanguageResourcePool@<eax>(void **a1@<edx>, int a2@<esi>)
{
  HRESULT Interface; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-18h]
  void **v6; // [esp+4h] [ebp-14h]
  int v7; // [esp+8h] [ebp-10h] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-Ch] BYREF
  void *v9; // [esp+10h] [ebp-8h] BYREF

  *a1 = 0;
  Interface = CachedSTAObject_QueryInterface(
                (APTTYPE *)&v7,
                g_tlsWBCache,
                &_GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                a1,
                v5,
                v6);
  if ( Interface == 1 )
  {
    Interface = CoCreateInstance(
                  &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                  0,
                  1u,
                  &_GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
                  &ppv);
    if ( Interface >= 0 )
    {
      Interface = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **, int))(*(_DWORD *)ppv + 40))(
                    *(_DWORD *)(*(_DWORD *)ppv + 40),
                    ppv,
                    &_GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                    &v9,
                    a2);
      if ( Interface >= 0 )
      {
        if ( v7 )
          CachedSTAObject_SetObject(g_tlsWBCache, (IUnknown *)v9);
        Interface = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v9)(
                      **(_DWORD **)v9,
                      v9,
                      &_GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                      a1);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return Interface;
}
