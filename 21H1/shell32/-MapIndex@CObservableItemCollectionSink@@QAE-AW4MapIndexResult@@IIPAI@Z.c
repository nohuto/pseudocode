/*
 * XREFs of ?MapIndex@CObservableItemCollectionSink@@QAE?AW4MapIndexResult@@IIPAI@Z @ 0x69BCA1F3
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z @ 0x69BC8F50 (-GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ??0CollectionChangeArgs@@QAE@ABU0@@Z @ 0x69BC7418 (--0CollectionChangeArgs@@QAE@ABU0@@Z.c)
 */

int __thiscall CObservableItemCollectionSink::MapIndex(RTL_SRWLOCK *this, unsigned int a2, int a3, unsigned int *a4)
{
  unsigned int v5; // esi
  PVOID Ptr; // edx
  unsigned int v7; // ecx
  char v8; // al
  int v9; // edi
  BOOL v10; // ebx
  char v12; // [esp+13h] [ebp-2Dh]
  int v13; // [esp+14h] [ebp-2Ch]
  PVOID v14; // [esp+18h] [ebp-28h]
  RTL_SRWLOCK *SRWLock; // [esp+1Ch] [ebp-24h]
  char v16[4]; // [esp+24h] [ebp-1Ch] BYREF
  int v17; // [esp+28h] [ebp-18h]
  unsigned int v18; // [esp+2Ch] [ebp-14h]
  int v19; // [esp+30h] [ebp-10h]
  int v20; // [esp+34h] [ebp-Ch] BYREF
  int v21; // [esp+38h] [ebp-8h] BYREF

  SRWLock = this + 13;
  AcquireSRWLockShared(this + 13);
  v5 = a2;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      10,
      (int)&WPP_69bfbe4208f130c4aa7437497fdb68ab_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2);
  Ptr = this[10].Ptr;
  v7 = 0;
  v8 = 1;
  v14 = Ptr;
  v12 = 1;
  v9 = 0;
  v13 = 0;
  while ( v7 < (unsigned int)Ptr )
  {
    CollectionChangeArgs::CollectionChangeArgs(
      (CollectionChangeArgs *)v16,
      (const struct CollectionChangeArgs *)((char *)this[9].Ptr + v9));
    if ( v17 != 1 )
    {
      if ( v17 == 2 )
      {
        if ( v18 <= v5 )
          v5 += v19;
        goto LABEL_16;
      }
      if ( v17 == 3 )
      {
        if ( v18 > v5 )
          goto LABEL_16;
        if ( v19 + v18 - 1 < v5 )
        {
          v5 -= v19;
          goto LABEL_16;
        }
LABEL_10:
        v12 = 0;
        goto LABEL_16;
      }
      if ( v17 != 4 )
        goto LABEL_10;
    }
LABEL_16:
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v20);
    v9 += 24;
    v8 = v12;
    v7 = v13 + 1;
    Ptr = v14;
    ++v13;
    if ( !v12 )
      break;
  }
  v10 = v8 == 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      11,
      (int)&WPP_69bfbe4208f130c4aa7437497fdb68ab_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v5);
  *a4 = v5;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v10 + 1;
}
