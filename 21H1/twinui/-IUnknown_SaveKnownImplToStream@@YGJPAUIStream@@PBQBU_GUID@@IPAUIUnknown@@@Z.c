/*
 * XREFs of ?IUnknown_SaveKnownImplToStream@@YGJPAUIStream@@PBQBU_GUID@@IPAUIUnknown@@@Z @ 0x10324A62
 * Callers:
 *     ?Save@CFilterCondition@@UAGJPAUIStream@@H@Z @ 0x10325D90 (-Save@CFilterCondition@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsExpectedCLSID@@YGHPBQBU_GUID@@IABU1@@Z @ 0x10324D91 (-IsExpectedCLSID@@YGHPBQBU_GUID@@IABU1@@Z.c)
 */

HRESULT __userpurge IUnknown_SaveKnownImplToStream@<eax>(
        IStream *a1@<ecx>,
        struct IStream *a2,
        const struct _GUID *const *a3,
        unsigned int a4,
        struct IUnknown *a5)
{
  HRESULT v6; // edi
  unsigned int v8; // [esp+0h] [ebp-24h]
  const struct _GUID *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+Ch] [ebp-18h] BYREF
  const struct _GUID *pv[4]; // [esp+10h] [ebp-14h] BYREF

  v6 = (**(int (__thiscall ***)(_DWORD, const struct _GUID *const *, GUID *, int *))a3)(
         **(_DWORD **)a3,
         a3,
         &_GUID_00000109_0000_0000_c000_000000000046,
         &v10);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int, const struct _GUID **))(*(_DWORD *)v10 + 12))(
           *(_DWORD *)(*(_DWORD *)v10 + 12),
           v10,
           pv);
    if ( v6 >= 0 )
    {
      if ( IsExpectedCLSID(pv, v8, v9) )
      {
        v6 = IStream_Write(a1, pv, 0x10u);
        if ( v6 >= 0 )
          v6 = (*(int (__thiscall **)(_DWORD, int, IStream *, int))(*(_DWORD *)v10 + 24))(
                 *(_DWORD *)(*(_DWORD *)v10 + 24),
                 v10,
                 a1,
                 1);
      }
      else
      {
        v6 = -2147024809;
      }
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v6;
}
