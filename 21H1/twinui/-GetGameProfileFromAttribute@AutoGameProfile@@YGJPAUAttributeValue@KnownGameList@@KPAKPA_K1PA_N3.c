/*
 * XREFs of ?GetGameProfileFromAttribute@AutoGameProfile@@YGJPAUAttributeValue@KnownGameList@@KPAKPA_K1PA_N3@Z @ 0x100E5399
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetGameProfileFromRawData@AutoGameProfile@@YGJKKPBEKPAKPA_K1PA_N3@Z @ 0x100E5454 (-GetGameProfileFromRawData@AutoGameProfile@@YGJKKPBEKPAKPA_K1PA_N3@Z.c)
 */

int __userpurge AutoGameProfile::GetGameProfileFromAttribute@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        AutoGameProfile *this,
        struct KnownGameList::AttributeValue *a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned __int64 *a7,
        unsigned int *a8,
        bool *a9,
        bool *a10)
{
  int v10; // ebx
  int v11; // esi
  void *GameProfileFromRawData; // eax
  int v13; // esi
  unsigned int *v15; // [esp+0h] [ebp-14h]
  unsigned int v16; // [esp+0h] [ebp-14h]
  char *v17; // [esp+4h] [ebp-10h]
  const char *v18; // [esp+4h] [ebp-10h]
  bool *v19; // [esp+8h] [ebp-Ch]
  int v20; // [esp+8h] [ebp-Ch]
  unsigned __int16 *v21; // [esp+10h] [ebp-4h]
  int retaddr; // [esp+18h] [ebp+4h]

  if ( a2 )
  {
    if ( this )
    {
      if ( a4 )
      {
        if ( a5 )
        {
          if ( a6 )
          {
            if ( a7 )
            {
              if ( a1 )
              {
                *(_DWORD *)this = -1;
                *(_DWORD *)a4 = -1;
                *((_DWORD *)a4 + 1) = -1;
                v10 = *(_DWORD *)(a2 + 8);
                if ( (v10 & 3) != 0 )
                {
                  v13 = -2147024809;
                  wil::details::in1diag3::Return_Hr(
                    66,
                    retaddr,
                    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
                    (void *)0x80070057,
                    (unsigned int)v15,
                    v17,
                    (int)v19);
                }
                else
                {
                  v21 = *(unsigned __int16 **)(a2 + 4);
                  v11 = *v21;
                  if ( v11 == 2 || v11 == 1 )
                  {
                    if ( 4 * v21[1] == v10 - 4 )
                    {
                      GameProfileFromRawData = (void *)AutoGameProfile::GetGameProfileFromRawData(
                                                         (AutoGameProfile *)(v21 + 2),
                                                         a1,
                                                         (unsigned int)this,
                                                         (const unsigned __int8 *)a4,
                                                         a5,
                                                         a6,
                                                         a7,
                                                         v15,
                                                         (bool *)v17,
                                                         v19);
                      v13 = (int)GameProfileFromRawData;
                      if ( (int)GameProfileFromRawData < 0 )
                        wil::details::in1diag3::Return_Hr(
                          78,
                          retaddr,
                          (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
                          GameProfileFromRawData,
                          v16,
                          v18,
                          v20);
                    }
                    else
                    {
                      v13 = -2147024809;
                      wil::details::in1diag3::Return_Hr(
                        76,
                        retaddr,
                        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
                        (void *)0x80070057,
                        (unsigned int)v15,
                        v17,
                        (int)v19);
                    }
                  }
                  else
                  {
                    v13 = -2147024809;
                    wil::details::in1diag3::Return_Hr(
                      74,
                      retaddr,
                      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
                      (void *)0x80070057,
                      (unsigned int)v15,
                      v17,
                      (int)v19);
                  }
                }
              }
              else
              {
                v13 = -2147024809;
                wil::details::in1diag3::Return_Hr(
                  58,
                  retaddr,
                  (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
                  (void *)0x80070057,
                  (unsigned int)v15,
                  v17,
                  (int)v19);
              }
            }
            else
            {
              v13 = -2147024809;
              wil::details::in1diag3::Return_Hr(
                57,
                retaddr,
                (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
                (void *)0x80070057,
                (unsigned int)v15,
                v17,
                (int)v19);
            }
          }
          else
          {
            v13 = -2147024809;
            wil::details::in1diag3::Return_Hr(
              56,
              retaddr,
              (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
              (void *)0x80070057,
              (unsigned int)v15,
              v17,
              (int)v19);
          }
        }
        else
        {
          v13 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            55,
            retaddr,
            (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
            (void *)0x80070057,
            (unsigned int)v15,
            v17,
            (int)v19);
        }
      }
      else
      {
        v13 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          54,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
          (void *)0x80070057,
          (unsigned int)v15,
          v17,
          (int)v19);
      }
    }
    else
    {
      v13 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        53,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        (void *)0x80070057,
        (unsigned int)v15,
        v17,
        (int)v19);
    }
  }
  else
  {
    v13 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      52,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      (void *)0x80070057,
      (unsigned int)v15,
      v17,
      (int)v19);
  }
  return v13;
}
