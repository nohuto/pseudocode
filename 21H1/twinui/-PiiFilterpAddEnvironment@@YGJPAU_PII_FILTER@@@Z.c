/*
 * XREFs of ?PiiFilterpAddEnvironment@@YGJPAU_PII_FILTER@@@Z @ 0x100F1BBD
 * Callers:
 *     _PiiFilterCreate@4 @ 0x100F1864 (_PiiFilterCreate@4.c)
 * Callees:
 *     ?PiiFilterpAddItemSorted@@YGJPAU_PII_FILTER@@PAG1@Z @ 0x100F1ECF (-PiiFilterpAddItemSorted@@YGJPAU_PII_FILTER@@PAG1@Z.c)
 *     _AslEnvBuildBasic@8 @ 0x100F26C5 (_AslEnvBuildBasic@8.c)
 */

int __thiscall PiiFilterpAddEnvironment(unsigned __int16 *this)
{
  wchar_t *v1; // ebx
  int v2; // esi
  wchar_t *Heap; // eax
  wchar_t *v4; // edi
  wchar_t *v5; // esi
  unsigned int v6; // edx
  wchar_t *v7; // ecx
  __int16 v8; // ax
  wchar_t *v9; // ecx
  __int16 v10; // ax
  rsize_t v12; // [esp-18h] [ebp-3Ch]
  const wchar_t *v13; // [esp-10h] [ebp-34h]
  rsize_t v14; // [esp-Ch] [ebp-30h]
  const wchar_t *v15; // [esp-4h] [ebp-28h]
  _BYTE v16[12]; // [esp+0h] [ebp-24h]
  SIZE_T v17; // [esp+4h] [ebp-20h]
  unsigned __int16 *v18; // [esp+Ch] [ebp-18h]
  unsigned int v19; // [esp+10h] [ebp-14h] BYREF
  wchar_t *v20; // [esp+14h] [ebp-10h]
  int v21; // [esp+18h] [ebp-Ch]
  wchar_t *String1; // [esp+1Ch] [ebp-8h] BYREF
  unsigned int v23; // [esp+20h] [ebp-4h]

  v18 = this;
  v21 = 0;
  String1 = 0;
  v1 = 0;
  v23 = 0;
  v2 = ((int (__fastcall *)(wchar_t **, unsigned int *))AslEnvBuildBasic)(&String1, &v19);
  if ( v2 < 0 )
  {
    v4 = String1;
  }
  else
  {
    LODWORD(v17) = 520;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v17);
    v4 = String1;
    v1 = Heap;
    if ( Heap )
    {
      v5 = String1;
      v20 = String1;
      if ( v19 )
      {
        v6 = v23;
        do
        {
          v7 = v5;
          String1 = v5 + 1;
          do
            v8 = *v7++;
          while ( v8 != (_WORD)v21 );
          v6 += v7 - String1 + 1;
          v23 = v6;
          if ( *v5 )
          {
            *(_DWORD *)&v16[4] = 12;
            if ( __wcsnicmp(v5, L"SystemDrive=", *(size_t *)&v16[4]) )
            {
              String1 = _wcschr(v5, 0x3Du);
              if ( !String1 )
                break;
              __wcslwr(v5);
              *(_DWORD *)&v16[4] = L"%";
              *(_DWORD *)v16 = 260;
              *String1 = 0;
              _wcscpy_s(v1, *(rsize_t *)v16, *(const wchar_t **)&v16[8]);
              HIDWORD(v14) = v5;
              LODWORD(v14) = 260;
              _wcscat_s(v1, v14, v15);
              HIDWORD(v12) = L"%";
              LODWORD(v12) = 260;
              _wcscat_s(v1, v12, v13);
              *String1 = 61;
              v2 = PiiFilterpAddItemSorted((struct _PII_FILTER *)v1, *(unsigned __int16 **)&v16[8], v18);
              if ( v2 < 0 )
                goto LABEL_19;
              v5 = v20;
            }
            v6 = v23;
          }
          v9 = v5;
          v20 = v5 + 1;
          do
            v10 = *v9++;
          while ( v10 != (_WORD)v21 );
          v5 += v9 - v20 + 1;
          v20 = v5;
        }
        while ( v6 < v19 );
      }
      v2 = 0;
    }
    else
    {
      v2 = -1073741801;
    }
  }
LABEL_19:
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  if ( v1 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  return v2;
}
