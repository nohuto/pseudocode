/*
 * XREFs of ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801412CC
 * Callers:
 *     ??1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x180144CE0 (--1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_1_::dtor$4 @ 0x1802BE536 (_Microsoft--Diagnostics--AsimovHttpClient--AsimovHttpClient_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_1_::dtor$5 @ 0x1802BE54F (_Microsoft--Diagnostics--AsimovHttpClient--AsimovHttpClient_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2840 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::BackoffConfig::~BackoffConfig(
        char **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9

  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(this + 84, a2, a3, a4);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(this + 56, v5, v6, v7);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(this + 28, v8, v9, v10);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(this, v11, v12, v13);
}
