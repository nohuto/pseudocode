/*
 * XREFs of ?CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YGJPBU_CERT_CONTEXT@@PA_N@Z @ 0x10203BE3
 * Callers:
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YGJPBGPA_N@Z @ 0x10205B26 (-ValidateDllSignature@TemplateDownloadHelpers@@YGJPBGPA_N@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall TemplateDownloadHelpers::CheckCertificateForTemplateDownloadEKU(
        const CERT_CONTEXT *a1,
        _BYTE *a2)
{
  int v2; // ebx
  unsigned int v3; // esi
  struct _CTL_USAGE *v4; // edi
  int v5; // ecx
  LPSTR v6; // eax
  unsigned __int8 v7; // al
  LPSTR *rgpszUsageIdentifier; // edx
  int v9; // eax
  LPSTR v10; // eax
  int v11; // ecx
  unsigned __int8 v12; // al
  int v13; // eax
  int v14; // ecx
  unsigned __int8 v15; // al
  int v16; // eax
  LPSTR v17; // edx
  int v18; // ecx
  unsigned __int8 v19; // al
  signed int LastError; // eax
  bool v21; // sf
  signed int v22; // eax
  bool v23; // sf
  SIZE_T v25; // [esp-4h] [ebp-20h]
  struct _CTL_USAGE *v26; // [esp+Ch] [ebp-10h]
  DWORD pcbUsage; // [esp+18h] [ebp-4h] BYREF

  v2 = 0;
  *a2 = 0;
  pcbUsage = 0;
  if ( CertGetEnhancedKeyUsage(a1, 0, 0, &pcbUsage) )
  {
    LODWORD(v25) = pcbUsage;
    v3 = 0;
    v4 = (struct _CTL_USAGE *)CoTaskMemAlloc(v25);
    v26 = v4;
    if ( v4 )
    {
      if ( CertGetEnhancedKeyUsage(a1, 0, v4, &pcbUsage) )
      {
        if ( v4->cUsageIdentifier == 2 )
        {
          v5 = 0;
          v6 = *v4->rgpszUsageIdentifier;
          while ( 1 )
          {
            v7 = v6[v5];
            rgpszUsageIdentifier = v4->rgpszUsageIdentifier;
            if ( v7 != a13614131176141[v5] )
              break;
            v6 = *rgpszUsageIdentifier;
            if ( ++v5 == 24 )
            {
              v9 = 0;
              goto LABEL_10;
            }
          }
          v9 = v7 < (unsigned __int8)a13614131176141[v5] ? -1 : 1;
LABEL_10:
          if ( !v9 )
          {
            v10 = rgpszUsageIdentifier[1];
            v11 = 0;
            while ( 1 )
            {
              v12 = v10[v11];
              rgpszUsageIdentifier = v4->rgpszUsageIdentifier;
              if ( v12 != a136155733[v11] )
                break;
              v10 = rgpszUsageIdentifier[1];
              if ( ++v11 == 18 )
              {
                v13 = 0;
                goto LABEL_16;
              }
            }
            v13 = v12 < (unsigned __int8)a136155733[v11] ? -1 : 1;
LABEL_16:
            if ( !v13 )
              goto LABEL_17;
          }
          v14 = 0;
          while ( 1 )
          {
            v15 = (*rgpszUsageIdentifier)[v14];
            rgpszUsageIdentifier = v4->rgpszUsageIdentifier;
            if ( v15 != a136155733[v14] )
              break;
            if ( ++v14 == 18 )
            {
              v16 = 0;
              goto LABEL_23;
            }
          }
          v16 = v15 < (unsigned __int8)a136155733[v14] ? -1 : 1;
LABEL_23:
          if ( !v16 )
          {
            v17 = rgpszUsageIdentifier[1];
            v18 = 0;
            while ( 1 )
            {
              v19 = v17[v18];
              v4 = v26;
              if ( v19 != a13614131176141[v18] )
                break;
              if ( ++v18 == 24 )
                goto LABEL_29;
            }
            v2 = v19 < (unsigned __int8)a13614131176141[v18] ? -1 : 1;
LABEL_29:
            if ( !v2 )
LABEL_17:
              *a2 = 1;
          }
        }
      }
      else
      {
        LastError = GetLastError();
        v3 = LastError;
        v21 = LastError < 0;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v21 = 1;
        }
        if ( !v21 )
          v3 = -2147467259;
      }
      CoTaskMemFree(v4);
    }
  }
  else
  {
    v22 = GetLastError();
    v3 = v22;
    v23 = v22 < 0;
    if ( v22 > 0 )
    {
      v3 = (unsigned __int16)v22 | 0x80070000;
      v23 = 1;
    }
    if ( !v23 )
      return -2147467259;
  }
  return v3;
}
