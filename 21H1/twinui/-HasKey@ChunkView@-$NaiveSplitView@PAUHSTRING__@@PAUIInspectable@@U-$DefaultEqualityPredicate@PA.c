/*
 * XREFs of ?HasKey@ChunkView@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAE@Z @ 0x102ACAB0
 * Callers:
 *     ??$IterateOnChunks@V_lambda_38e200fe358c057b5471e0bc82536afa_@@V_lambda_90c7e483626402812d2f569d5f7dd1ca_@@@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJV_lambda_38e200fe358c057b5471e0bc82536afa_@@V_lambda_90c7e483626402812d2f569d5f7dd1ca_@@@Z @ 0x102AA57A (--$IterateOnChunks@V_lambda_38e200fe358c057b5471e0bc82536afa_@@V_lambda_90c7e483626402812d2f569d.c)
 * Callees:
 *     ??RStringEquals@XWinRT@@QBEJPAUHSTRING__@@0PA_N@Z @ 0x100B0ADA (--RStringEquals@XWinRT@@QBEJPAUHSTRING__@@0PA_N@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::ChunkView::HasKey(
        int a1,
        HSTRING a2,
        _BYTE *a3)
{
  int v3; // ecx
  int v4; // esi
  int v5; // eax
  unsigned int v6; // edi
  unsigned int v7; // eax
  int v8; // ebx
  int v9; // ecx
  HSTRING v11; // [esp-4h] [ebp-1Ch]
  unsigned int v12; // [esp+Ch] [ebp-Ch]
  HSTRING string; // [esp+10h] [ebp-8h] BYREF
  int var1; // [esp+17h] [ebp-1h] BYREF

  v3 = a1;
  *a3 = 0;
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 36);
  LOBYTE(var1) = 0;
  v6 = 0;
  v7 = *(_DWORD *)(v5 + 8);
  v12 = v7;
  v8 = 12;
  while ( v6 < v7 )
  {
    v9 = *(_DWORD *)(v8 + *(_DWORD *)(v3 + 36));
    string = 0;
    v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v9 + 24))(
           *(_DWORD *)(*(_DWORD *)v9 + 24),
           v9,
           &string);
    if ( v4 >= 0 )
    {
      v4 = XWinRT::StringEquals::operator()(a2, string, (bool *)&var1);
      if ( v4 >= 0 )
      {
        if ( (_BYTE)var1 )
        {
          v11 = string;
          *a3 = 1;
          WindowsDeleteString(v11);
          return v4;
        }
      }
    }
    WindowsDeleteString(string);
    string = 0;
    v8 += 4;
    ++v6;
    if ( v4 < 0 )
      return v4;
    v3 = a1;
    v7 = v12;
  }
  return v4;
}
