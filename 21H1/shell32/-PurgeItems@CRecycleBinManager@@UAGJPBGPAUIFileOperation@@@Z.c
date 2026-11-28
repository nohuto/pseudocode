/*
 * XREFs of ?PurgeItems@CRecycleBinManager@@UAGJPBGPAUIFileOperation@@@Z @ 0x69B98A60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD (-_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AAEJXZ @ 0x69967A42 (-_InitializeAllBins@CRecycleBinManager@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SGJPAUIFileOperation@@PAUIRecycleBinManager@@@Z @ 0x69B98332 (-AddFinishOperation@CRecycleBinFinishOperation@@SGJPAUIFileOperation@@PAUIRecycleBinManager@@@Z.c)
 */

HRESULT __userpurge CRecycleBinManager::PurgeItems@<eax>(
        unsigned int a1@<esi>,
        CRecycleBinManager *this,
        unsigned __int16 *a3,
        struct IFileOperation *a4)
{
  unsigned __int16 *v4; // edi
  HRESULT v5; // ebx
  unsigned int v6; // esi
  unsigned int v7; // esi
  struct IRecycleBin *v8; // edi
  struct IFileOperation *v10; // [esp-8h] [ebp-234h]
  unsigned int v11; // [esp-4h] [ebp-230h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-22Ch]
  unsigned int v13; // [esp+8h] [ebp-224h]
  struct IRecycleBin *v14; // [esp+Ch] [ebp-220h] BYREF
  struct IFileOperation *v15; // [esp+10h] [ebp-21Ch]
  CRecycleBinManager *v16; // [esp+14h] [ebp-218h]
  const unsigned __int16 *v17; // [esp+18h] [ebp-214h]
  WCHAR pszFirst[262]; // [esp+1Ch] [ebp-210h] BYREF

  v4 = a3;
  v5 = -2147024809;
  v16 = this;
  v17 = a3;
  v15 = a4;
  if ( a3 )
  {
    v5 = CRecycleBinManager::_InitializeAllBins(this);
    if ( v5 >= 0 )
    {
      v5 = 1;
      v11 = a1;
      do
      {
        if ( !*v4 )
          break;
        v6 = wcslen(v4);
        v13 = v6;
        v5 = StringCchCopyW(260, (char *)pszFirst, v4, v11, v12);
        if ( v5 >= 0 )
        {
          v5 = CRecycleBinManager::_DiscoverRecycleBin((LPCWSTR *)v16, pszFirst, &v14);
          if ( v5 >= 0 )
          {
            v7 = 2 * v6 + 2;
            if ( v7 >= 0x20A )
              __report_rangecheckfailure();
            v8 = v14;
            v10 = v15;
            *(WCHAR *)((char *)pszFirst + v7) = 0;
            v5 = (*(int (__thiscall **)(_DWORD, struct IRecycleBin *, WCHAR *, struct IFileOperation *))(*(_DWORD *)v8 + 36))(
                   *(_DWORD *)(*(_DWORD *)v8 + 36),
                   v8,
                   pszFirst,
                   v10);
            (*(void (__thiscall **)(_DWORD, struct IRecycleBin *))(*(_DWORD *)v8 + 8))(
              *(_DWORD *)(*(_DWORD *)v8 + 8),
              v8);
            v6 = v13;
            v4 = (unsigned __int16 *)v17;
          }
        }
        v4 += v6 + 1;
        v17 = v4;
      }
      while ( v5 >= 0 );
      CRecycleBinFinishOperation::AddFinishOperation(v15, v16);
    }
  }
  return v5;
}
