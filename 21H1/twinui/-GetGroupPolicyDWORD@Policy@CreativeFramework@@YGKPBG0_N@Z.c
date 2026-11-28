/*
 * XREFs of ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YGKPBG0_N@Z @ 0x103EEAB7
 * Callers:
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YG_NPBG0_N@Z @ 0x103EEB27 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YG_NPBG0_N@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge CreativeFramework::Policy::GetGroupPolicyDWORD@<eax>(
        const WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        CreativeFramework::Policy *this,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool a6)
{
  DWORD pcbData; // [esp+0h] [ebp-8h] BYREF
  int pvData; // [esp+4h] [ebp-4h] BYREF

  pvData = 0;
  pcbData = 4;
  if ( (_BYTE)this )
    RegGetValueW(HKEY_CURRENT_USER, a2, a1, 0x10u, 0, &pvData, &pcbData);
  else
    RegGetValueW(HKEY_LOCAL_MACHINE, a2, a1, 0x10u, 0, &pvData, &pcbData);
  return pvData;
}
