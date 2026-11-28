/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800E570C
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800E4ACC (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 * Callees:
 *     ??$_Setp@VCKeyboardLayoutData@@@?$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLayoutData@@U?$integral_constant@_N$0A@@1@@Z @ 0x1800E5F14 (--$_Setp@VCKeyboardLayoutData@@@-$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLayou.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x1800F117C (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::InitializeData(_QWORD *a1)
{
  const unsigned __int16 *v1; // rdi
  CKeyboardLayoutData *v3; // r14
  int v4; // ebp
  CKeyboardLayoutData *v5; // rax
  CKeyboardLayoutData *v6; // rbx
  void *v7; // rcx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF

  v1 = (const unsigned __int16 *)(a1 + 26);
  if ( a1[29] >= 8uLL )
    v1 = *(const unsigned __int16 **)v1;
  v3 = 0LL;
  v4 = -2147024882;
  v5 = (CKeyboardLayoutData *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_DWORD *)v5 + 12) = 1;
    *((_BYTE *)v5 + 52) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CKeyboardLayoutData::Initialize(v6, v1);
    if ( v4 < 0 )
    {
      v7 = (void *)*((_QWORD *)v6 + 3);
      if ( v7 )
      {
        CoTaskMemFree(v7);
        *((_QWORD *)v6 + 3) = 0LL;
      }
      *((_QWORD *)v6 + 4) = 0LL;
      *((_QWORD *)v6 + 5) = 0LL;
      if ( *(_QWORD *)v6 )
      {
        CoTaskMemFree(*(LPVOID *)v6);
        *(_QWORD *)v6 = 0LL;
      }
      *((_QWORD *)v6 + 1) = 0LL;
      *((_QWORD *)v6 + 2) = 0LL;
      operator delete(v6);
    }
    else
    {
      v3 = v6;
    }
    if ( v4 >= 0 )
    {
      v8 = (volatile signed __int32 *)a1[25];
      a1[24] = 0LL;
      a1[25] = 0LL;
      if ( v8 )
      {
        if ( !_InterlockedDecrement(v8 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
          if ( !_InterlockedDecrement(v8 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
        }
      }
      v11 = 0LL;
      std::shared_ptr<CKeyboardLayoutData>::_Setp<CKeyboardLayoutData>(&v11, v3);
      v9 = (volatile signed __int32 *)a1[25];
      *((_OWORD *)a1 + 12) = v11;
      if ( v9 )
      {
        if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
          if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
        }
      }
    }
  }
  return (unsigned int)v4;
}
