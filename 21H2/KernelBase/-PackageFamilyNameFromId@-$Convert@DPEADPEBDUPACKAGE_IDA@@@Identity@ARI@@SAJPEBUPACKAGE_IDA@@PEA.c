/*
 * XREFs of ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18010E7A0
 * Callers:
 *     PackageFamilyNameFromFullNameA @ 0x18010BB90 (PackageFamilyNameFromFullNameA.c)
 *     PackageFamilyNameFromIdA @ 0x18010BC20 (PackageFamilyNameFromIdA.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 *     ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x18010DE5C (--$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z.c)
 *     ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x18010E27C (--$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z.c)
 *     ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x18010E338 (--$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFamilyNameFromId(
        __int64 a1,
        _DWORD *a2,
        void *a3)
{
  ReservedForLocalUse *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  _BYTE *v9; // r10
  int v10; // edi
  char v11; // al
  const void *v12; // r10
  __int64 v14; // rdi
  unsigned int Size[4]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE Src[64]; // [rsp+30h] [rbp-50h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, sizeof(Src));
  v6 = *(ReservedForLocalUse **)(a1 + 16);
  Size[0] = 0;
  if ( !ReservedForLocalUse::FormatName<char,char const *>(v6, v7, (int *)Size, (__int64)Src) )
    return 87LL;
  v8 = Size[0];
  Size[0] = 0;
  v9 = *(_BYTE **)(a1 + 40);
  Src[v8] = 95;
  v10 = v8 + 1;
  v11 = v9
      ? ReservedForLocalUse::IsPublisherIdValid<char,char const *>(v9, Size)
      : ReservedForLocalUse::IsPublisherValid<char,char const *>(*(_BYTE **)(a1 + 24), Size);
  if ( !v11 )
    return 87LL;
  if ( *a2 >= (unsigned int)(v10 + 14) )
  {
    if ( v12 )
    {
      memcpy_0(&Src[v10], v12, Size[0]);
      v14 = (unsigned int)(v10 + 13);
      memcpy_0(a3, Src, (unsigned int)v14);
      *((_BYTE *)a3 + v14) = 0;
      *a2 = v14 + 1;
      return 0LL;
    }
    else
    {
      return 50LL;
    }
  }
  else
  {
    *a2 = v10 + 14;
    return 122LL;
  }
}
