/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&_::Run @ 0x1800170B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180026BE0 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180088D7C (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

LSTATUS __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const___::Run(
        __int64 a1)
{
  __int64 v1; // rax
  LSTATUS result; // eax
  HKEY v4; // rcx
  struct _SECURITY_ATTRIBUTES *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+50h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  hKey = 0LL;
  result = DataPersistence::CDataPersistence::GetRegKey(
             *(DataPersistence::CDataPersistence **)(a1 + 16),
             *(const unsigned __int16 **)(v1 + 8),
             0LL,
             0,
             &hKey);
  if ( result >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 32);
    result = _RegSetKeyValueWithSDDL(hKey, L"PreferredLaunchWindowingMode", 0LL, 4u, &v6, 4u, v5);
  }
  v4 = hKey;
  hKey = 0LL;
  if ( v4 )
    return RegCloseKey(v4);
  return result;
}
