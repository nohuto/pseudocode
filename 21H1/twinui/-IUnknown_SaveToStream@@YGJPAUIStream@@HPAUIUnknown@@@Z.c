/*
 * XREFs of ?IUnknown_SaveToStream@@YGJPAUIStream@@HPAUIUnknown@@@Z @ 0x10324B1A
 * Callers:
 *     ?Save@CFilterCondition@@UAGJPAUIStream@@H@Z @ 0x10325D90 (-Save@CFilterCondition@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge IUnknown_SaveToStream@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IStream *a3,
        int a4,
        struct IUnknown *a5)
{
  int v6; // edi
  int v9; // [esp+10h] [ebp-4h] BYREF

  v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IStream *, GUID *, int *))a3->QueryInterface)(
         a3->QueryInterface,
         a3,
         &_GUID_00000109_0000_0000_c000_000000000046,
         &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v9 + 24))(
           *(_DWORD *)(*(_DWORD *)v9 + 24),
           v9,
           a2,
           a1);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v6;
}
