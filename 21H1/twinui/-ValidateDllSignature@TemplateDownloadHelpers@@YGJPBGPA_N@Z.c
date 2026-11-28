/*
 * XREFs of ?ValidateDllSignature@TemplateDownloadHelpers@@YGJPBGPA_N@Z @ 0x10205B26
 * Callers:
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z @ 0x102050A0 (-LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YGJPBU_CERT_CONTEXT@@PA_N@Z @ 0x10203BE3 (-CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YGJPBU_CERT_CONTEXT@@PA_N@Z.c)
 */

int __fastcall TemplateDownloadHelpers::ValidateDllSignature(int a1, char *a2)
{
  char v2; // bl
  int v3; // edi
  CRYPT_PROVIDER_DATA *v4; // eax
  CRYPT_PROVIDER_SGNR *ProvSignerFromChain; // eax
  CRYPT_PROVIDER_SGNR *v6; // esi
  CRYPT_PROVIDER_CERT *ProvCertFromChain; // eax
  const CERT_CONTEXT *pCert; // ecx
  _DWORD v10[4]; // [esp+10h] [ebp-80h] BYREF
  _DWORD pWVTData[7]; // [esp+20h] [ebp-70h] BYREF
  int v12; // [esp+3Ch] [ebp-54h]
  HANDLE hStateData; // [esp+40h] [ebp-50h]
  int v14; // [esp+44h] [ebp-4Ch]
  int v15; // [esp+48h] [ebp-48h]
  int v16; // [esp+4Ch] [ebp-44h]
  int v17; // [esp+50h] [ebp-40h]
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [esp+54h] [ebp-3Ch] BYREF
  _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [esp+60h] [ebp-30h] BYREF
  char *v20; // [esp+74h] [ebp-1Ch]
  char v21; // [esp+7Bh] [ebp-15h] BYREF
  GUID pgActionID; // [esp+7Ch] [ebp-14h] BYREF

  pgActionID.Data1 = 11191659;
  v20 = a2;
  *a2 = 0;
  v17 = 0;
  pWVTData[6] = v10;
  v2 = 1;
  *(_DWORD *)&pgActionID.Data2 = 298896708;
  *(_DWORD *)pgActionID.Data4 = -1073692020;
  *(_DWORD *)&pgActionID.Data4[4] = -292175281;
  v10[0] = 16;
  v10[1] = a1;
  v10[2] = 0;
  v10[3] = 0;
  pWVTData[0] = 52;
  pWVTData[1] = 0;
  pWVTData[2] = 0;
  pWVTData[3] = 2;
  pWVTData[4] = 1;
  pWVTData[5] = 1;
  v12 = 1;
  hStateData = 0;
  v14 = 0;
  v15 = 4228;
  v16 = 0;
  v3 = WinVerifyTrust(HWND_MESSAGE|0x2, &pgActionID, pWVTData);
  if ( v3 >= 0 )
  {
    v4 = WTHelperProvDataFromStateData(hStateData);
    if ( v4 )
    {
      ProvSignerFromChain = WTHelperGetProvSignerFromChain(v4, 0, 0, 0);
      v6 = ProvSignerFromChain;
      if ( ProvSignerFromChain )
      {
        ProvCertFromChain = WTHelperGetProvCertFromChain(ProvSignerFromChain, 0);
        if ( ProvCertFromChain )
        {
          pCert = ProvCertFromChain->pCert;
          if ( pCert )
          {
            v3 = TemplateDownloadHelpers::CheckCertificateForTemplateDownloadEKU(pCert, &v21);
            if ( v3 >= 0 )
            {
              pPolicyPara.dwFlags = 0x20000;
              pPolicyPara.pvExtraPolicyPara = 0;
              memset(&pPolicyStatus.dwError, 0, 16);
              pPolicyPara.cbSize = 20;
              pPolicyStatus.cbSize = 20;
              if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, v6->pChainContext, &pPolicyPara, &pPolicyStatus)
                || pPolicyStatus.dwError
                || !v21 )
              {
                v2 = 0;
              }
              *v20 = v2;
            }
          }
        }
      }
    }
  }
  v12 = 2;
  WinVerifyTrust(HWND_MESSAGE|0x2, &pgActionID, pWVTData);
  return v3;
}
