/*
 * XREFs of ?GetUALogger@@YGJIPBU_GUID@@PAPAVCUADBLog@@@Z @ 0x69918603
 * Callers:
 *     ?Initialize@CUserAssist@@AAEJXZ @ 0x69918534 (-Initialize@CUserAssist@@AAEJXZ.c)
 * Callees:
 *     ?ChDir@CUADBLog@@QAEJPBG@Z @ 0x69918732 (-ChDir@CUADBLog@@QAEJPBG@Z.c)
 *     ?RegGetVersion@@YGJPAUHKEY__@@PBG1K@Z @ 0x699187CD (-RegGetVersion@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     ?CUADBLog_Create@@YGPAVCUADBLog@@XZ @ 0x69918F30 (-CUADBLog_Create@@YGPAVCUADBLog@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CUADBLog@@QAEKXZ @ 0x69C975C5 (-Release@CUADBLog@@QAEKXZ.c)
 *     ?SetValue@CUADBLog@@QAEJPBGKPBEK@Z @ 0x69C97985 (-SetValue@CUADBLog@@QAEJPBGKPBEK@Z.c)
 */

int __userpurge GetUALogger@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        volatile signed __int32 *a3,
        const struct _GUID *a4,
        struct CUADBLog **a5)
{
  volatile signed __int32 *v5; // esi
  volatile signed __int32 *v6; // edi
  volatile signed __int32 v7; // ebx
  int v8; // edx
  HKEY *v9; // esi
  unsigned __int16 *v10; // ecx
  int Version; // edi
  int v12; // eax
  int v13; // eax
  int result; // eax
  const unsigned __int16 *v15; // [esp+0h] [ebp-70h]
  unsigned int v16; // [esp+4h] [ebp-6Ch]
  volatile signed __int32 *v17; // [esp+Ch] [ebp-64h]
  int v19; // [esp+10h] [ebp-60h]
  HKEY hkey; // [esp+18h] [ebp-58h] BYREF
  WCHAR pszSubKey[40]; // [esp+1Ch] [ebp-54h] BYREF

  v5 = a3;
  v17 = (volatile signed __int32 *)((char *)&g_uempDbSvr + 4 * a2);
  v6 = v17;
  v7 = 0;
  v8 = -2147467259;
  if ( !*v17 )
  {
    v9 = (HKEY *)CUADBLog_Create();
    if ( !v9 )
    {
LABEL_17:
      v5 = a3;
      v8 = -2147467259;
      goto LABEL_18;
    }
    if ( (int)SHStringFromGUIDW(a1, pszSubKey, 39) < 0
      || (v19 = CUADBLog::ChDir((CUADBLog *)v9, L"UserAssist"), v19 < 0) )
    {
LABEL_21:
      CUADBLog::Release((CUADBLog *)v9);
      v9 = 0;
LABEL_14:
      v6 = v17;
      if ( v9 && _InterlockedCompareExchange(v17, (signed __int32)v9, 0) )
        CUADBLog::Release((CUADBLog *)v9);
      goto LABEL_17;
    }
    hkey = v9[288];
    Version = RegGetVersion((HKEY)v10, v10, v15, v16);
    if ( Version == -2147467258 )
    {
      Version = 1;
      if ( !SHDeleteKeyW(hkey, pszSubKey) )
      {
LABEL_7:
        v12 = v19;
LABEL_8:
        if ( v12 >= 0 )
        {
          v13 = CUADBLog::ChDir((CUADBLog *)v9, pszSubKey);
          if ( v13 >= 0 )
          {
            if ( Version == 1 )
            {
              hkey = (HKEY)5;
              v13 = CUADBLog::SetValue((CUADBLog *)v9, L"Version", 4u, (BYTE *)&hkey, 4u);
            }
            if ( v13 >= 0 && CUADBLog::ChDir((CUADBLog *)v9, L"Count") >= 0 )
              goto LABEL_14;
          }
        }
        goto LABEL_21;
      }
      Version = -2147467259;
    }
    v12 = Version;
    if ( Version < 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
LABEL_18:
  if ( *v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*v6 + 1148));
    v8 = 0;
    v7 = *v17;
  }
  result = v8;
  *v5 = v7;
  return result;
}
