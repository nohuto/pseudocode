/*
 * XREFs of ?GetGameProfileFromRawData@AutoGameProfile@@YGJKKPBEKPAKPA_K1PA_N3@Z @ 0x100E5454
 * Callers:
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YGJPAUAttributeValue@KnownGameList@@KPAKPA_K1PA_N3@Z @ 0x100E5399 (-GetGameProfileFromAttribute@AutoGameProfile@@YGJPAUAttributeValue@KnownGameList@@KPAKPA_K1PA_N3.c)
 *     ?GetDefaultGameModeProfile@IsGameManager@@UAGJPAKPA_K0PA_N2@Z @ 0x101DF060 (-GetDefaultGameModeProfile@IsGameManager@@UAGJPAKPA_K0PA_N2@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __userpurge AutoGameProfile::GetGameProfileFromRawData@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        AutoGameProfile *this,
        unsigned int a4,
        int *a5,
        unsigned __int8 *a6,
        int *a7,
        unsigned int *a8,
        unsigned __int64 *a9,
        unsigned int *a10,
        bool *a11,
        bool *a12)
{
  int v12; // ecx
  __int64 v13; // rdi
  unsigned int v14; // edx
  unsigned int v15; // ebx
  int v16; // eax
  bool v17; // zf
  unsigned __int64 *v18; // eax
  int v19; // ecx
  unsigned int v20; // edx
  char v22; // dl
  int v23; // ecx
  int v24; // edx
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // esi
  int v28; // edx
  int v29; // [esp-Ch] [ebp-40h]
  unsigned int v30; // [esp+0h] [ebp-34h]
  const char *v31; // [esp+4h] [ebp-30h]
  int v32; // [esp+8h] [ebp-2Ch]
  unsigned int v33; // [esp+10h] [ebp-24h]
  int v34; // [esp+14h] [ebp-20h]
  unsigned int v35; // [esp+18h] [ebp-1Ch]
  unsigned int v36; // [esp+1Ch] [ebp-18h]
  int v38; // [esp+24h] [ebp-10h]
  int v39; // [esp+28h] [ebp-Ch]
  int v40; // [esp+2Ch] [ebp-8h]
  char v41; // [esp+33h] [ebp-1h]
  int retaddr; // [esp+38h] [ebp+4h]

  if ( (a1 & 3) != 0 )
  {
    v29 = 86;
  }
  else if ( this )
  {
    if ( a5 )
    {
      if ( a6 )
      {
        if ( a7 )
        {
          if ( a8 )
          {
            if ( a9 )
            {
              if ( a4 )
              {
                *a5 = 0;
                *(_DWORD *)a6 = 0;
                *((_DWORD *)a6 + 1) = 0;
                *a7 = 0;
                *(_BYTE *)a8 = 0;
                *(_BYTE *)a9 = 0;
                v33 = a1 >> 2;
                if ( a1 >> 2 )
                {
                  v38 = -1;
                  v40 = 0;
                  v12 = 0;
                  v39 = 0;
                  v13 = 0LL;
                  v34 = 0;
                  v41 = 0;
                  v35 = 0;
                  v36 = 0;
                  while ( 1 )
                  {
                    v14 = *((_DWORD *)this + v12);
                    v15 = v14 >> 28;
                    if ( v14 >> 28 == 12 )
                    {
                      if ( (v14 & 0xFE00000) >= 0xC800000
                        || (v25 = (v14 >> 14) & 0x7F, v25 >= 0x64)
                        || (v26 = (v14 >> 7) & 0x7F, v26 >= 0x64)
                        || (v27 = v14 & 0x7F, v27 >= 0x64)
                        || v25 + v27 + v26 > 0x64 )
                      {
                        v24 = 130;
                        goto LABEL_44;
                      }
                      v18 = a9;
                      v19 = v27 | (2 * (v14 & 0x3F80 | (2 * ((2 * (v14 & 0xFE00000)) | v14 & 0x1FC000))));
                      *(_BYTE *)a9 = 1;
                      HIDWORD(v13) = v39;
                      v40 = v19;
                      goto LABEL_19;
                    }
                    if ( a2 == 2 )
                    {
                      v16 = (v14 >> 21) & 0x3F;
                      v17 = v16 == 63;
                    }
                    else
                    {
                      v16 = (v14 >> 20) & 0x7F;
                      v17 = v16 == 127;
                    }
                    if ( v17 )
                    {
                      v13 = -1LL;
                      v38 = v12;
                      v39 = -1;
                    }
                    if ( v41 && (v16 != a4 || v35 != v15) )
                      v41 = 0;
                    v17 = v16 == a4;
                    v18 = a9;
                    if ( !v17 || *(_BYTE *)a9 && !v41 )
                      goto LABEL_18;
                    if ( a2 == 2 )
                    {
                      v34 = HIWORD(v14) & 0x1F;
                      *(_BYTE *)a8 = ((v14 >> 28) & 2) != 0;
                      v18 = a9;
                    }
                    if ( (v14 & 0x10000000) != 0 )
                    {
                      v38 = v12;
                    }
                    else
                    {
                      *(_BYTE *)v18 = 1;
                      if ( v38 != -1 )
                      {
                        v22 = v41;
                        if ( !v41 )
                        {
                          v13 = 0LL;
                          v39 = 0;
                        }
                        goto LABEL_30;
                      }
                    }
                    v22 = v41;
LABEL_30:
                    if ( (v15 & 4) != 0 )
                    {
                      if ( (HIDWORD(v13) & (unsigned int)v13) == 0xFFFFFFFF )
                        v13 = 0LL;
                      v23 = *((_DWORD *)this + v12);
                      if ( (v23 & 0x8000000) != 0 )
                      {
                        v41 = 1;
                        v35 = v15;
                        v23 = (unsigned __int16)v23;
                        v13 <<= 16;
                      }
                      else
                      {
                        if ( a2 == 2 )
                        {
                          LODWORD(v13) = (unsigned __int16)v23 | (unsigned int)v13;
LABEL_36:
                          v18 = a9;
                          v39 = HIDWORD(v13);
LABEL_18:
                          v19 = v40;
                          goto LABEL_19;
                        }
                        v17 = v22 == 0;
                        v28 = 0xFFFF;
                        if ( v17 )
                          v28 = 0xFFFFF;
                        v23 &= v28;
                      }
                      LODWORD(v13) = v23 | v13;
                      goto LABEL_36;
                    }
                    if ( !v15 || v15 == 2 )
                      goto LABEL_18;
                    v19 = v40;
                    if ( (v15 & 8) != 0 )
                    {
                      v13 = -1LL;
                      v39 = -1;
                    }
LABEL_19:
                    v20 = v36 + 1;
                    v36 = v20;
                    if ( v20 >= v33 )
                    {
                      if ( *(_BYTE *)v18 || v38 != -1 )
                      {
                        *a5 = v19;
                        *(_QWORD *)a6 = v13;
                        *a7 = v34;
                      }
                      return 0;
                    }
                    v12 = v20;
                  }
                }
                v29 = 104;
              }
              else
              {
                v29 = 93;
              }
            }
            else
            {
              v29 = 92;
            }
          }
          else
          {
            v29 = 91;
          }
        }
        else
        {
          v29 = 90;
        }
      }
      else
      {
        v29 = 89;
      }
    }
    else
    {
      v29 = 88;
    }
  }
  else
  {
    v29 = 87;
  }
  v24 = v29;
LABEL_44:
  wil::details::in1diag3::Return_Hr(
    v24,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
    (void *)0x80070057,
    v30,
    v31,
    v32);
  return -2147024809;
}
