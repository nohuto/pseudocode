/*
 * XREFs of ?IsAutorunPresent@CMtPtLocal@@UEAAHXZ @ 0x1803730A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800730BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::IsAutorunPresent(CMtPtLocal *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  UINT v4; // esi
  char *v5; // rax
  __int64 v6; // rcx
  WCHAR *v7; // rax
  __int64 v8; // rax
  WCHAR *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  char *v12; // rax
  WCHAR v13; // r8
  WCHAR *v14; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    LOBYTE(v2) = (*(_DWORD *)(*(_QWORD *)(v3 + 576) + 56LL) & 0x103) == 3;
  }
  else
  {
    v4 = SetErrorMode(1u);
    v5 = (char *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
    if ( (int)StringCchCopyW((char *)FileName, 260LL, v5) >= 0 )
    {
      v6 = 260LL;
      v7 = FileName;
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v6;
      }
      while ( v6 );
      v8 = v6 ? 260 - v6 : 0LL;
      if ( v6 )
      {
        v9 = &FileName[v8];
        v10 = 260 - v8;
        if ( 260 != v8 )
        {
          v11 = 2147483646LL;
          v12 = (char *)((char *)L"autorun.inf" - (char *)v9);
          do
          {
            if ( !v11 )
              break;
            v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
            if ( !v13 )
              break;
            *v9 = v13;
            --v11;
            ++v9;
            --v10;
          }
          while ( v10 );
        }
        v14 = v9 - 1;
        if ( v10 )
          v14 = v9;
        *v14 = 0;
        if ( v10 && GetFileAttributesW(FileName) != -1 )
          v2 = 1;
      }
    }
    SetErrorMode(v4);
  }
  return v2;
}
