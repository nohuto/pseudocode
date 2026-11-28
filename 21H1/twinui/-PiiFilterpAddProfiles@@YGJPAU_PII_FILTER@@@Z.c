/*
 * XREFs of ?PiiFilterpAddProfiles@@YGJPAU_PII_FILTER@@@Z @ 0x100F1981
 * Callers:
 *     _PiiFilterCreate@4 @ 0x100F1864 (_PiiFilterCreate@4.c)
 * Callees:
 *     ?Insert@RtlNameValueArray@@QAEJPBG00K@Z @ 0x100F1D49 (-Insert@RtlNameValueArray@@QAEJPBG00K@Z.c)
 *     ?PiiFilterpAddItemSorted@@YGJPAU_PII_FILTER@@PAG1@Z @ 0x100F1ECF (-PiiFilterpAddItemSorted@@YGJPAU_PII_FILTER@@PAG1@Z.c)
 *     _AslRegistryGetString@12 @ 0x100F3103 (_AslRegistryGetString@12.c)
 *     _AslRegistryOpenKey@12 @ 0x100F3389 (_AslRegistryOpenKey@12.c)
 *     _AslRegistryOpenSubKey@16 @ 0x100F33E3 (_AslRegistryOpenSubKey@16.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __thiscall PiiFilterpAddProfiles(char *this)
{
  WCHAR *Heap; // ebx
  int v2; // esi
  ULONG v3; // esi
  wchar_t *v4; // edi
  NTSTATUS v5; // eax
  const wchar_t *v6; // eax
  unsigned int v7; // esi
  int v8; // eax
  wchar_t *v9; // eax
  const unsigned __int16 *v10; // eax
  PVOID ProcessHeap; // [esp-8h] [ebp-34h]
  SIZE_T v13; // [esp+0h] [ebp-2Ch]
  SIZE_T v14; // [esp+0h] [ebp-2Ch]
  size_t v15; // [esp+0h] [ebp-2Ch]
  size_t v16; // [esp+0h] [ebp-2Ch]
  struct _PII_FILTER *v17; // [esp+0h] [ebp-2Ch]
  unsigned __int16 *v18; // [esp+8h] [ebp-24h]
  wchar_t *String; // [esp+10h] [ebp-1Ch] BYREF
  HANDLE Handle; // [esp+14h] [ebp-18h] BYREF
  HANDLE KeyHandle; // [esp+18h] [ebp-14h] BYREF
  ULONG i; // [esp+1Ch] [ebp-10h]
  char *v23; // [esp+20h] [ebp-Ch]
  PVOID P; // [esp+24h] [ebp-8h]
  ULONG ResultLength; // [esp+28h] [ebp-4h] BYREF

  v23 = this;
  LODWORD(v13) = 536;
  Handle = 0;
  KeyHandle = 0;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  String = 0;
  Heap = (WCHAR *)RtlAllocateHeap(ProcessHeap, 8u, v13);
  if ( Heap )
  {
    LODWORD(v14) = 536;
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v14);
    if ( P )
    {
      v2 = AslRegistryOpenKey(
             &KeyHandle,
             L"\\REGISTRY\\MACHINE\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
             8u);
      if ( v2 >= 0 )
      {
        v3 = 0;
        v4 = String;
        for ( i = 0; ; v3 = i )
        {
          if ( Handle )
          {
            ZwClose(Handle);
            Handle = 0;
          }
          if ( v4 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
          LODWORD(v15) = 536;
          v4 = 0;
          String = 0;
          memset(P, 0, v15);
          LODWORD(v16) = 536;
          memset(Heap, 0, v16);
          v5 = ZwEnumerateKey(KeyHandle, v3, KeyBasicInformation, Heap, 0x217u, &ResultLength);
          if ( v5 == -2147483622 )
            break;
          if ( v5 >= 0 )
          {
            v6 = (const wchar_t *)(Heap + 8);
            v7 = 0;
            while ( __wcsicmp(v6, off_100127A8[v7]) )
            {
              ++v7;
              v6 = (const wchar_t *)(Heap + 8);
              if ( v7 >= 3 )
              {
                if ( AslRegistryOpenSubKey(&Handle, Heap + 8, (int)v17) >= 0 )
                {
                  v8 = AslRegistryGetString(&String, Handle, L"ProfileImagePath");
                  v4 = String;
                  if ( v8 >= 0 )
                  {
                    __wcslwr(String);
                    v2 = PiiFilterpAddItemSorted(
                           (struct _PII_FILTER *)L"%USERPROFILE%",
                           (unsigned __int16 *)HIDWORD(v15),
                           v18);
                    if ( v2 < 0 )
                      goto LABEL_22;
                    v9 = _wcsrchr(v4, 0x5Cu);
                    if ( v9 )
                    {
                      v10 = v9 + 1;
                      if ( *v10 )
                      {
                        v2 = RtlNameValueArray::Insert(
                               (RtlNameValueArray *)(v23 + 24),
                               (const unsigned __int16 *)v23 + 12,
                               v10,
                               L"%USERNAME%",
                               *((_DWORD *)v23 + 8));
                        if ( v2 < 0 )
                          goto LABEL_22;
                      }
                    }
                  }
                }
                break;
              }
            }
          }
          ++i;
        }
        v2 = 0;
      }
    }
    else
    {
      v2 = -1073741801;
    }
LABEL_22:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( String )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, String);
  }
  else
  {
    v2 = -1073741801;
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( Handle )
    ZwClose(Handle);
  return v2;
}
