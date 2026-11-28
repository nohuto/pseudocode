/*
 * XREFs of ?_GetComputerAccountDomainName@CSidResolver@@AAEJXZ @ 0x69AD85AA
 * Callers:
 *     ?_AddSidElementLength@CSidResolver@@AAEJPBGPAK@Z @ 0x69AD80A6 (-_AddSidElementLength@CSidResolver@@AAEJPBGPAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?StringCbCopyNW@@YGJPAGIPBGI@Z @ 0x69AD8064 (-StringCbCopyNW@@YGJPAGIPBGI@Z.c)
 */

int __usercall CSidResolver::_GetComputerAccountDomainName@<eax>(
        CSidResolver *this@<ecx>,
        int a2@<edi>,
        unsigned int a3@<esi>)
{
  int result; // eax
  NTSTATUS v5; // eax
  int v6; // esi
  NTSTATUS v7; // eax
  HLOCAL v8; // eax
  SIZE_T v9; // [esp-Ch] [ebp-34h]
  const unsigned __int16 *v10; // [esp-8h] [ebp-30h]
  PVOID PolicyHandle; // [esp+4h] [ebp-24h] BYREF
  PVOID Buffer; // [esp+8h] [ebp-20h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [esp+Ch] [ebp-1Ch] BYREF

  result = 0;
  if ( !*((_DWORD *)this + 3) )
  {
    HIDWORD(v9) = a2;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    v5 = LsaOpenPolicy(0, &ObjectAttributes, 1u, &PolicyHandle);
    v6 = v5 | 0x10000000;
    if ( v5 >= 0 )
    {
      v7 = LsaQueryInformationPolicy(PolicyHandle, PolicyAccountDomainInformation, &Buffer);
      v6 = v7 | 0x10000000;
      if ( v7 >= 0 )
      {
        v6 = -2147024882;
        LODWORD(v9) = *(unsigned __int16 *)Buffer + 2;
        v8 = LocalAlloc(0x40u, v9);
        *((_DWORD *)this + 3) = v8;
        if ( v8 )
        {
          v6 = StringCbCopyNW(*((unsigned __int16 **)Buffer + 1), *(unsigned __int16 *)Buffer, v10, a3);
          if ( v6 < 0 )
          {
            LocalFree(*((HLOCAL *)this + 3));
            *((_DWORD *)this + 3) = 0;
          }
        }
        LsaFreeMemory(Buffer);
      }
      LsaClose(PolicyHandle);
    }
    return v6;
  }
  return result;
}
