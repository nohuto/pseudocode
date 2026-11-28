/*
 * XREFs of sub_18008567C @ 0x18008567C
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 *     sub_1800372C4 @ 0x1800372C4 (sub_1800372C4.c)
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 *     sub_180051B48 @ 0x180051B48 (sub_180051B48.c)
 *     sub_1800855EC @ 0x1800855EC (sub_1800855EC.c)
 *     sub_1800C318C @ 0x1800C318C (sub_1800C318C.c)
 *     sub_1800D0DD8 @ 0x1800D0DD8 (sub_1800D0DD8.c)
 *     sub_1800D1020 @ 0x1800D1020 (sub_1800D1020.c)
 *     sub_1801454D4 @ 0x1801454D4 (sub_1801454D4.c)
 *     sub_18015084C @ 0x18015084C (sub_18015084C.c)
 *     sub_180152AC8 @ 0x180152AC8 (sub_180152AC8.c)
 *     sub_180152B68 @ 0x180152B68 (sub_180152B68.c)
 *     sub_180152BC0 @ 0x180152BC0 (sub_180152BC0.c)
 *     sub_1802589A0 @ 0x1802589A0 (sub_1802589A0.c)
 *     sub_180258BB0 @ 0x180258BB0 (sub_180258BB0.c)
 *     sub_18025A824 @ 0x18025A824 (sub_18025A824.c)
 *     sub_18025C7A4 @ 0x18025C7A4 (sub_18025C7A4.c)
 *     sub_18025C9A8 @ 0x18025C9A8 (sub_18025C9A8.c)
 *     DllInstall @ 0x18027B8C0 (DllInstall.c)
 *     sub_1802A8720 @ 0x1802A8720 (sub_1802A8720.c)
 *     sub_1802A8EF0 @ 0x1802A8EF0 (sub_1802A8EF0.c)
 *     sub_1802C3D58 @ 0x1802C3D58 (sub_1802C3D58.c)
 *     sub_1803349A8 @ 0x1803349A8 (sub_1803349A8.c)
 *     sub_18033EA60 @ 0x18033EA60 (sub_18033EA60.c)
 *     sub_18033EA90 @ 0x18033EA90 (sub_18033EA90.c)
 *     sub_18034F1A0 @ 0x18034F1A0 (sub_18034F1A0.c)
 *     sub_18036BEE0 @ 0x18036BEE0 (sub_18036BEE0.c)
 *     sub_1803CFA10 @ 0x1803CFA10 (sub_1803CFA10.c)
 *     sub_1803CFA40 @ 0x1803CFA40 (sub_1803CFA40.c)
 *     sub_180410A90 @ 0x180410A90 (sub_180410A90.c)
 *     sub_1804132AC @ 0x1804132AC (sub_1804132AC.c)
 *     sub_180413B30 @ 0x180413B30 (sub_180413B30.c)
 *     sub_18041FCC4 @ 0x18041FCC4 (sub_18041FCC4.c)
 *     sub_1804201B0 @ 0x1804201B0 (sub_1804201B0.c)
 *     sub_180426EA8 @ 0x180426EA8 (sub_180426EA8.c)
 *     sub_18049BDCC @ 0x18049BDCC (sub_18049BDCC.c)
 *     sub_180502B64 @ 0x180502B64 (sub_180502B64.c)
 *     sub_180502D94 @ 0x180502D94 (sub_180502D94.c)
 *     sub_180502E80 @ 0x180502E80 (sub_180502E80.c)
 *     sub_18057A758 @ 0x18057A758 (sub_18057A758.c)
 *     sub_18058D4B8 @ 0x18058D4B8 (sub_18058D4B8.c)
 *     sub_18058D718 @ 0x18058D718 (sub_18058D718.c)
 *     sub_1805AB798 @ 0x1805AB798 (sub_1805AB798.c)
 *     sub_1805AB8CC @ 0x1805AB8CC (sub_1805AB8CC.c)
 * Callees:
 *     sub_180059304 @ 0x180059304 (sub_180059304.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18008567C(HKEY a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  __int64 result; // rax
  BYTE v5[8]; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)v5 = a4;
  result = sub_180059304(a1, a2, a3, 4u, v5, 4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
