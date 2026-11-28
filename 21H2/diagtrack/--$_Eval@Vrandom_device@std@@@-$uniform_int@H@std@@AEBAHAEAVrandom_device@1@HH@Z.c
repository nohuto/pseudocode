/*
 * XREFs of ??$_Eval@Vrandom_device@std@@@?$uniform_int@H@std@@AEBAHAEAVrandom_device@1@HH@Z @ 0x180161FA8
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x180161EB8 (--$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z.c)
 * Callees:
 *     ?_Get_bits@?$_Rng_from_urng@IVrandom_device@std@@@std@@AEAAIXZ @ 0x18013E410 (-_Get_bits@-$_Rng_from_urng@IVrandom_device@std@@@std@@AEAAIXZ.c)
 */

__int64 __fastcall std::uniform_int<int>::_Eval<std::random_device>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // esi
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  unsigned int bits; // edx
  unsigned int v8; // edi
  unsigned int v9; // r8d
  unsigned int v10; // eax
  unsigned int v11; // edx
  __int64 result; // rax
  _QWORD v13[2]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+30h] [rbp-18h]

  v14 = -1;
  v13[0] = a2;
  v13[1] = 32LL;
  v4 = a3 + 0x80000000;
  if ( a3 >= 0x80000000 )
    v4 = a3 + 0x80000000;
  v5 = a4 + 0x80000000;
  if ( a4 >= 0x80000000 )
    v5 = a4 + 0x80000000;
  v6 = v5 - v4;
  if ( v6 == -1 )
  {
    bits = std::_Rng_from_urng<unsigned int,std::random_device>::_Get_bits((__int64)v13);
  }
  else
  {
    v8 = v6 + 1;
    do
    {
      v9 = 0;
      v10 = 0;
      if ( v6 )
      {
        v9 = std::_Rng_from_urng<unsigned int,std::random_device>::_Get_bits((__int64)v13);
        v10 = -1;
      }
    }
    while ( v9 / v8 >= v10 / v8 && v10 % v8 != v6 );
    bits = v9 % v8;
  }
  v11 = v4 + bits;
  result = v11 + 0x80000000;
  if ( v11 >= 0x80000000 )
    return v11 + 0x80000000;
  return result;
}
