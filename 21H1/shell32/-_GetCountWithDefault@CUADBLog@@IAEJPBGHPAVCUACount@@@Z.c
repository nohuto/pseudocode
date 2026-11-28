/*
 * XREFs of ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F
 * Callers:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x698E0418 (-_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?AddUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69917F70 (-AddUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 *     ?IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z @ 0x69963F0E (-IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D (-DeleteEntry2@CUADBLog@@QAEJPBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QAEJPBG0@Z @ 0x69C975E5 (-RenameEntry@CUADBLog@@QAEJPBG0@Z.c)
 *     ?SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z @ 0x69C976C1 (-SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z @ 0x69C9775A (-SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QAEJPBGPBU_FILETIME@@@Z @ 0x69C97829 (-SetFileTime@CUADBLog@@QAEJPBGPBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69C978B6 (-SetUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Initialize@CUACount@@QAEJPAVIUASession@@@Z @ 0x69917A4C (-Initialize@CUACount@@QAEJPAVIUASession@@@Z.c)
 *     ?SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E09 (-SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?Initialize@CUASession@@QAEJXZ @ 0x69919627 (-Initialize@CUASession@@QAEJXZ.c)
 *     ?s_Read@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69939B40 (-s_Read@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 *     ?LoadFrom@CUASession@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x6996BD98 (-LoadFrom@CUASession@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?LoadFrom@CUACount@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x6996C543 (-LoadFrom@CUACount@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CUADBLog::_GetCountWithDefault(CUADBLog *this, const unsigned __int16 *a2, int a3, struct CUACount *a4)
{
  const unsigned __int16 *v4; // eax
  int v5; // ebx
  int v7; // eax
  const struct FNNRW3 *v8; // ecx
  int v9; // eax
  const struct FNNRW3 *v11; // ecx
  _DWORD v12[2]; // [esp+14h] [ebp-18h] BYREF
  CUADBLog *v13; // [esp+1Ch] [ebp-10h] BYREF
  const wchar_t *v14; // [esp+20h] [ebp-Ch]

  v4 = a2;
  v5 = 0;
  if ( *((_DWORD *)this + 290) )
  {
    v12[0] = this;
    v12[1] = L"UEME_CTLSESSION";
    if ( CUASession::LoadFrom((CUADBLog *)((char *)this + 1164), (const struct FNNRW3 *)v12, (struct NRWINFO *)v12) < 0 )
      CUASession::Initialize((CUADBLog *)((char *)this + 1164));
    v4 = a2;
    *((_DWORD *)this + 290) = 0;
  }
  v14 = v4;
  v13 = this;
  if ( (int (__stdcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
    v7 = CUADBLog::s_Read(a4, 0x48u, (struct NRWINFO *)&v13);
  else
    v7 = CUADBLog::s_Nrw3Info(CUADBLog::s_Nrw3Info, a4, 72, &v13);
  if ( v7 < 0 )
  {
    v5 = 1;
    if ( a3 )
    {
      v14 = L"UEME_CTLCUACount:ctor";
      if ( CUACount::LoadFrom(a4, v8, (struct NRWINFO *)&v13) < 0 )
      {
        CUACount::Initialize(a4, (CUADBLog *)((char *)this + 1164));
        *(_DWORD *)a4 = -1;
        CUACount::SaveTo(a4, 1, v11, (struct NRWINFO *)&v13);
      }
    }
  }
  else
  {
    *((_DWORD *)a4 + 19) |= 1u;
  }
  v9 = CUACount::Initialize(a4, (CUADBLog *)((char *)this + 1164));
  if ( v9 < 0 )
    return v9;
  return v5;
}
