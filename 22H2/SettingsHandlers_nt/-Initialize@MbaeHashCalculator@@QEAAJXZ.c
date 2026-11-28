/*
 * XREFs of ?Initialize@MbaeHashCalculator@@QEAAJXZ @ 0x1801EC8C8
 * Callers:
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x1801EBB94 (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1801C3104 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 *     ?Cleanup@MbaeHashCalculator@@AEAAXXZ @ 0x1801ECADC (-Cleanup@MbaeHashCalculator@@AEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295F0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall MbaeHashCalculator::Initialize(MbaeHashCalculator *this)
{
  __int64 v2; // rcx
  USHORT v3; // dx
  BCRYPT_HANDLE *v4; // rsi
  NTSTATUS Property; // ebx
  void *v6; // rax
  _DWORD *v7; // r14
  void *v8; // rax
  unsigned __int64 v9; // rax
  void *v10; // rax
  ULONG pcbResult; // [rsp+50h] [rbp+8h] BYREF

  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_9913df98ad7f36ba41d621b1e4c093ff_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_BYTE *)this )
  {
    if ( (_UNKNOWN *)v2 == &WPP_GLOBAL_Control || (*(_BYTE *)(v2 + 28) & 0x10) == 0 )
      return 0LL;
    v3 = 13;
LABEL_25:
    WPP_SF_D(*(_QWORD *)(v2 + 16), v3, &WPP_9913df98ad7f36ba41d621b1e4c093ff_Traceguids, 0);
    return 0LL;
  }
  v4 = (BCRYPT_HANDLE *)((char *)this + 72);
  Property = BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)this + 9, (LPCWSTR)this + 1, 0LL, 0);
  if ( Property >= 0 )
  {
    Property = BCryptGetProperty(*v4, L"ObjectLength", (PUCHAR)this + 80, 4u, &pcbResult, 0);
    if ( Property >= 0 )
    {
      v6 = operator new[](*((unsigned int *)this + 20), (const struct std::nothrow_t *)&std::nothrow);
      *((_QWORD *)this + 11) = v6;
      if ( !v6 )
        Property = -1073741801;
      if ( Property >= 0 )
      {
        v7 = (_DWORD *)((char *)this + 96);
        Property = BCryptGetProperty(*v4, L"HashDigestLength", (PUCHAR)this + 96, 4u, &pcbResult, 0);
        if ( Property >= 0 )
        {
          v8 = operator new[]((unsigned int)*v7, (const struct std::nothrow_t *)&std::nothrow);
          *((_QWORD *)this + 13) = v8;
          if ( !v8 )
            Property = -1073741801;
          if ( Property >= 0 )
          {
            v9 = 2LL * (unsigned int)(2 * *v7 + 1);
            if ( !is_mul_ok((unsigned int)(2 * *v7 + 1), 2uLL) )
              v9 = -1LL;
            v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
            *((_QWORD *)this + 14) = v10;
            if ( !v10 )
              Property = -1073741801;
            if ( Property >= 0 )
            {
              *(_BYTE *)this = 1;
              v2 = WPP_GLOBAL_Control;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) == 0 )
              {
                return 0LL;
              }
              v3 = 14;
              goto LABEL_25;
            }
          }
        }
      }
    }
  }
  MbaeHashCalculator::Cleanup(this);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xFu, &WPP_9913df98ad7f36ba41d621b1e4c093ff_Traceguids, Property);
  return Property | 0x10000000u;
}
