/*
 * XREFs of ?InitCloudFilesInterruptSource@CChangeNotify@@AAEJXZ @ 0x69966135
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SGKPAX@Z @ 0x6995DC10 (-s_ThreadProc@CChangeNotify@@SGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIChangeNotifySource@@@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x69966218 (--$As@UIChangeNotifySource@@@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CChangeNotify::InitCloudFilesInterruptSource(CChangeNotify *this)
{
  HRESULT Instance; // eax
  int v3; // esi
  _DWORD *v4; // eax
  _DWORD *v5; // edi
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  LPVOID ppv[5]; // [esp+10h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
  Instance = CoCreateInstance(
               &_GUID_531a5e27_80e7_4eac_9ac6_13953af33693,
               0,
               1u,
               &_GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
               ppv);
  v3 = Instance;
  if ( Instance < 0 )
  {
    if ( Instance != -2147024769 )
      goto LABEL_11;
LABEL_13:
    v3 = 0;
    goto LABEL_14;
  }
  v3 = (*(int (__thiscall **)(_DWORD, LPVOID, CChangeNotify *, _DWORD, _DWORD))(*(_DWORD *)ppv[0] + 12))(
         *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
         ppv[0],
         this,
         0,
         0);
  if ( v3 >= 0 )
  {
    v4 = operator new(8u, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      *v4 = 0;
      v4[1] = 0;
    }
    else
    {
      v5 = 0;
    }
    if ( v5 )
    {
      v3 = Microsoft::WRL::ComPtr<IChangeNotifySource>::As<IChangeNotifySource>(v5 + 1);
      if ( v3 >= 0 )
      {
        *v5 = *((_DWORD *)this + 8);
        *((_DWORD *)this + 8) = v5;
        goto LABEL_13;
      }
    }
    else
    {
      v3 = -2147024882;
    }
  }
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
    (void *)v3,
    v7,
    v8,
    v9);
LABEL_14:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
  return v3;
}
