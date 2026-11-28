/*
 * XREFs of ?SHOpenControlPanel@@YGJPBG0PAUIUnknown@@@Z @ 0x101AEBD4
 * Callers:
 *     ??R_lambda_bb29488da752736440beac90643ddfc0_@@QBEXXZ @ 0x101A9C72 (--R_lambda_bb29488da752736440beac90643ddfc0_@@QBEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __userpurge SHOpenControlPanel@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IUnknown *a5)
{
  HRESULT v6; // edi
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  v6 = CoCreateInstance(
         &_GUID_06622d85_6856_4460_8de1_a81921b41c4b,
         0,
         1u,
         &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
         &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, _DWORD))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           a2,
           a1,
           0);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
