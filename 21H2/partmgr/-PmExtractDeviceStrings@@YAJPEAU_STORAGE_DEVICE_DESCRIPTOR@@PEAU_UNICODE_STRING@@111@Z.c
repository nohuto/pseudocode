/*
 * XREFs of ?PmExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z @ 0x1C00242F0
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0009884 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B9B0 (__security_check_cookie.c)
 *     ?PmAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1C00243A4 (-PmAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z.c)
 */

__int64 __fastcall PmExtractDeviceStrings(
        const CHAR *a1,
        struct _UNICODE_STRING *a2,
        struct _UNICODE_STRING *a3,
        struct _UNICODE_STRING *a4,
        struct _UNICODE_STRING *a5)
{
  struct _UNICODE_STRING **v5; // rsi
  unsigned int *v6; // rbx
  DWORD v8; // r14d
  unsigned int v9; // r14d
  DWORD v10; // eax
  int v11; // ecx
  unsigned int v12; // edi
  __int64 v13; // rax
  _DWORD v15[4]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v16[4]; // [rsp+30h] [rbp-58h] BYREF

  v5 = (struct _UNICODE_STRING **)v16;
  v6 = v15;
  v15[0] = *((_DWORD *)a1 + 3);
  v15[1] = *((_DWORD *)a1 + 4);
  v8 = *((_DWORD *)a1 + 1);
  v15[2] = *((_DWORD *)a1 + 5);
  v9 = v8 - 1;
  v10 = *((_DWORD *)a1 + 6);
  v11 = 0;
  v12 = 0;
  v15[3] = v10;
  v16[0] = a2;
  v16[1] = a3;
  v16[2] = a4;
  v16[3] = a5;
  do
  {
    v13 = *v6;
    if ( (unsigned int)v13 >= 0x24 && (unsigned int)v13 <= v9 )
    {
      v11 = PmAnsiToUnicodeString(&a1[v13], *v5);
      if ( v11 < 0 )
        break;
    }
    ++v12;
    ++v6;
    ++v5;
  }
  while ( v12 < 4 );
  return (unsigned int)v11;
}
